// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439238A0;
struct Object_143924F20;
struct Object_1439238A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001431EFD40(void*, void*);   // 0x00000001431EFD40
void* sub_0000000143924F20(Object_143924F20*, int);   // 0x0000000143924F20

// 0x00000001439238A0
void sub_00000001439238A0(Object_1439238A0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001431EFD40(pArg2, &((int*)sub_0000000143924F20((Object_143924F20*)(&pArg1->n08), 0))[0]);
    sub_00000001431EFD40(pArg2, &((int*)sub_0000000143924F20((Object_143924F20*)(&pArg1->n08), 0))[1]);
    sub_00000001431EFD40(pArg2, &((int*)sub_0000000143924F20((Object_143924F20*)(&pArg1->n08), 0))[2]);
    sub_00000001431EFD40(pArg2, &((int*)sub_0000000143924F20((Object_143924F20*)(&pArg1->n08), 1))[0]);
    sub_00000001431EFD40(pArg2, &((int*)sub_0000000143924F20((Object_143924F20*)(&pArg1->n08), 1))[1]);
    sub_00000001431EFD40(pArg2, &((int*)sub_0000000143924F20((Object_143924F20*)(&pArg1->n08), 1))[2]);
    sub_00000001431EFD40(pArg2, &((int*)sub_0000000143924F20((Object_143924F20*)(&pArg1->n08), 2))[0]);
    sub_00000001431EFD40(pArg2, &((int*)sub_0000000143924F20((Object_143924F20*)(&pArg1->n08), 2))[1]);
    sub_00000001431EFD40(pArg2, &((int*)sub_0000000143924F20((Object_143924F20*)(&pArg1->n08), 2))[2]);
}
