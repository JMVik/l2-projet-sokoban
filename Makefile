all: $(EXEC)

$(EXEC): $(OBJ)
	$(CC) -o $@ $^ $(LDFLAGS)

#On compile les fichiers objets
%.o: %.c
	$(CC) -o $@ -c $< $(CFLAGS)

clean:
	rm -rf *.o

zip:
    tar -zcvf HIEBEL_Theo__TOUSSAINT_JeanMatthieu.tar.gz main.c structure.c operation.c Makefile