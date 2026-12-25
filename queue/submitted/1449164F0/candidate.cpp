// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449164F0;
struct Object_1449164F0
{
    void* _unk0x00[4];
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000143D64350(void*);   // 0x0000000143D64350
void sub_00000001448F65C0(void*, int, void*, void*);   // 0x00000001448F65C0
void* sub_0000000144945290(void*, void*);   // 0x0000000144945290

// 0x00000001449164F0
void sub_00000001449164F0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    Object_1449164F0 tLocal2;
    sub_0000000144945290(pLocal1, &tLocal2);
    Object_1449164F0* pLocal3 = &tLocal2;
    int* pLocal4 = (int*)sub_0000000140BC4160(pLocal3);
    for (int* pLocal5 = (int*)sub_0000000140BC4450(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        void* pLocal7 = pArg1;
        void* pLocal8 = sub_0000000140344420(&nArg3);
        void* pLocal9 = sub_0000000143D64350(pArg2);
        sub_00000001448F65C0(pLocal7, nLocal6, pLocal9, pLocal8);
    }
    sub_0000000140366F40(&tLocal2);
}
