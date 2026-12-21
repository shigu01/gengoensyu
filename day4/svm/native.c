#include <stdio.h>
#include "../memory/MEM.h"
#include "svm.h"

static SVM_Value native_print(SVM_VirtualMachine* svm, SVM_Value* values, int arg_count) {
    SVM_Value v;
    int pos = values - svm->stack;

    switch (svm->stack_value_type[pos]) {
        case SVM_DOUBLE: {
            printf("%f\n", values[0].dval);
            break;
        }
        case SVM_BOOLEAN: {
            printf("%s\n", values[0].ival ? "true" : "false");
            break;
        }
        case SVM_STRING: {
            printf("%s\n", values[0].sval);
            break;
        }
        case SVM_INT:
        default: {
            printf("%d\n", values[0].ival);
            break;
        }
    }
    v.ival = 0;
    return v;
}

void add_native_functions(SVM_VirtualMachine* svm) {
    svm_add_native_function(svm, native_print, "print", 1);
}






