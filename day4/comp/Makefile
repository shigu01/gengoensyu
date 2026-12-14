TARGET = scant
CC = /usr/bin/gcc
CFLAGS = -g -DDEBUG
MEMORY = ../memory/memory.o ../memory/storage.o
CODEGEN = ../svm/opinfo.o codegenvisitor.o
OBJS = y.tab.o calc_lexer.o idr.o create.o visitor.o traversor.o util.o interface.o meanvisitor.o
EXEC = scantest.o

YACC = mycalc.y

cgent: $(MEMORY) $(OBJS) $(CODEGEN) codegentest.o
	$(CC) -o $@ $^

meant: $(MEMORY) $(OBJS) meantest.o
	$(CC) -o $@ $^

astt: $(MEMORY) $(OBJS) asttest.o
	$(CC) -o $@ $^

treet: $(MEMORY) $(OBJS) treetest.o
	$(CC) -o $@ $^

memt: $(MEMORY) memtest.o
	$(CC) -o $@ $^

prst: $(OBJS) parsetest.o
	$(CC) -o $@ $^

scant: $(OBJS) scantest.o
	$(CC) -o $@ $^


idr.c: reserved_word.key
	gperf -tT $^ > $@
	
y.tab.c: $(YACC)
	bison --yacc -dv $^

y.tab.h: y.tab.c

%.o: %.c csua.h visitor.h ../svm/svm.h ../memory/MEM.h y.tab.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(TARGET) *~ idr.c *.o memory/*.o svm/*.o y.tab.h y.tab.c y.output prst memt treet astt meant cgent