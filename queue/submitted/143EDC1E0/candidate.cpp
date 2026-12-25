// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038C1A0;
struct Object_143EDC1E0;
struct Object_143EDC1E0_1;
struct Object_143EDC1E0_1
{
    char _unk0x00[0x120];
};
struct Object_143EDC1E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001406921E0(void*, unsigned char, void*, int, int, void*);   // 0x00000001406921E0

// 0x0000000143EDC1E0
void sub_0000000143EDC1E0(unsigned char* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 != 0)
    {
        Object_143EDC1E0 tLocal1;
        tLocal1.p08 = (void*)1;
        tLocal1.n00 = (unsigned char)nArg2;
        Object_143EDC1E0_1 tLocal2;
        sub_000000014038C1A0(pArg3, (Object_14038C1A0*)sub_00000001406921E0(&tLocal2, *pArg1, &tLocal1, 1, 0, gszEmptyAssertText));
        sub_0000000140386330(&tLocal2);
        sub_00000001403D8E40(pArg3, 10);
    }
}
