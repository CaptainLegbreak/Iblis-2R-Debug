// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144950640;
struct Object_144950640
{
    void* _unk0x00[4];
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000143D82180(void*);   // 0x0000000143D82180
void sub_000000014494CB60(void*, int, void*, void*, void*, void*);   // 0x000000014494CB60
void* sub_0000000144954AE0(void*, void*);   // 0x0000000144954AE0

// 0x0000000144950640
void sub_0000000144950640(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg1;
    Object_144950640 tLocal2;
    sub_0000000144954AE0(pLocal1, &tLocal2);
    Object_144950640* pLocal3 = &tLocal2;
    int* pLocal4 = (int*)sub_0000000140BC4160(pLocal3);
    for (int* pLocal5 = (int*)sub_0000000140BC4450(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        void* pLocal7 = pArg1;
        void* pLocal8 = sub_0000000143D82180(pArg5);
        void* pLocal9 = sub_00000001403BE2C0(pArg4);
        void* pLocal10 = sub_0000000143D3A4E0(pArg3);
        void* pLocal11 = sub_0000000143D3A4E0(pArg2);
        sub_000000014494CB60(pLocal7, nLocal6, pLocal11, pLocal10, pLocal9, pLocal8);
    }
    sub_0000000140366F40(&tLocal2);
}
