// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6DCA0;
struct Object_143E6DCA0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014035D920(void*);   // 0x000000014035D920
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E37B70(void*);   // 0x0000000143E37B70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E56A40(void*);   // 0x0000000143E56A40
void* sub_0000000143E6ECA0(void*);   // 0x0000000143E6ECA0

// 0x0000000143E6DCA0
void sub_0000000143E6DCA0(Object_143E6DCA0* pArg1)
{
    sub_0000000143E37B70(sub_0000000143E6ECA0(sub_000000014035D920(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nB8);
    sub_0000000143E56A40(pArg1);
    pArg1->nC0 = 0;
    sub_000000014033A950(&tLocal1);
}
