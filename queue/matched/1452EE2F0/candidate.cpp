// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452EE2F0;
struct Object_1452EE2F0_1;
struct sub_000000014033A950_Object;
struct Object_1452EE2F0_1
{
    char _unk0x00[0x10];
};
struct Object_1452EE2F0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(void*, void*);   // 0x00000001403363A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_00000001403AC760(void*, void*);   // 0x00000001403AC760

// 0x00000001452EE2F0
int sub_00000001452EE2F0(Object_1452EE2F0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 1)
    {
        void* pLocal1;
        sub_0000000140339D20(&pLocal1, &pArg1->n58);
        void* pLocal2 = &pArg1->n60;
        Buffer tLocal3;
        unsigned char nLocal4;
        sub_00000001403363A0(pLocal2, sub_00000001403840C0(&tLocal3, pArg2, (void*)(unsigned long long)(unsigned int)nArg3, sub_0000000140335370(&nLocal4)));
        FreeBuffer(tLocal3);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        Object_1452EE2F0_1 tLocal5;
        sub_00000001403AAC50(&tLocal5, &pArg1->n78);
        void* pLocal6 = &pArg1->n80;
        sub_00000001403AC760(pLocal6, &tLocal5);
        int nLocal7 = 0;
        sub_00000001403AAEF0(&tLocal5);
        return nLocal7;
    }
    return 8;
}
