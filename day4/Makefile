TARGET = scant
CC = /usr/bin/gcc
CFLAGS = -g -DDEBUG
MEMORY = memory.o storage.o
OBJS = y.tab.o calc_lexer.o idr.o create.o visitor.o traversor.o util.o interface.o meanvisitor.o
EXEC = scantest.o

YACC = mycalc.y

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

.c.o:
	$(CC) -c $(CFLAGS) $*.c

clean:
	rm -rf $(TARGET) *~ idr.c *.o y.tab.h y.tab.c y.output prst memt treet astt meant