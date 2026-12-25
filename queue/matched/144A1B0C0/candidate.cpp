// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A1B0C0;
struct Object_144A1B0C0
{
    void* _unk0x00[3];
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000143D64350(void*);   // 0x0000000143D64350
void* sub_0000000143D64360(void*);   // 0x0000000143D64360
void* sub_0000000143D643A0(void*);   // 0x0000000143D643A0
void sub_0000000144A18F60(void*, int, void*, void*, void*);   // 0x0000000144A18F60
void* sub_0000000144A1FF30(void*, void*);   // 0x0000000144A1FF30

// 0x0000000144A1B0C0
void sub_0000000144A1B0C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    Object_144A1B0C0 tLocal2;
    sub_0000000144A1FF30(pLocal1, &tLocal2);
    Object_144A1B0C0* pLocal3 = &tLocal2;
    int* pLocal4 = (int*)sub_0000000140BC4160(pLocal3);
    for (int* pLocal5 = (int*)sub_0000000140BC4450(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        void* pLocal7 = pArg1;
        void* pLocal8 = sub_0000000143D643A0(pArg4);
        void* pLocal9 = sub_0000000143D64360(pArg3);
        void* pLocal10 = sub_0000000143D64350(pArg2);
        sub_0000000144A18F60(pLocal7, nLocal6, pLocal10, pLocal9, pLocal8);
    }
    sub_0000000140366F40(&tLocal2);
}
