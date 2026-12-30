TARGET = test1.exe

$(TARGET): test1.c
	cl /nologo /W3 /Fe:$(TARGET) test1.c

clean:
	del /Q $(TARGET) test1.obj 2>nul
