// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AD080;
struct Object_1409AD080_1;
struct Object_1409AD080_2;
struct Object_1409AD080_2
{
    char _unk0x00[0x50];
    Object_1409AD080_2* p50;                // 0x50
    char _unk0x58[0x20];
    unsigned char n78;                      // 0x78
};
struct Object_1409AD080_1
{
    char _unk0x00[0x10];
    Object_1409AD080_2* p10;                // 0x10
    char _unk0x18[0x1E0];
    int n1F8;                               // 0x1F8
};
struct Object_1409AD080
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x1C];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    Object_1409AD080_1* p98;                // 0x98
};

int sub_00000001409A7A30(void*);   // 0x00000001409A7A30
int sub_00000001409AE380(int);   // 0x00000001409AE380
void* sub_0000000140A2A910(void*);   // 0x0000000140A2A910
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409AD080
int sub_00000001409AD080(Object_1409AD080* pArg1)
{
    Object_1409AD080* pLocal1 = pArg1;
    if (pLocal1->n58 & 0x400000)
        return 0;
    (void)(!sub_00000001409A7A30(sub_0000000140A2A910(pLocal1)) || (_wassert((wchar_t const*)L"!DrlgTestClient(DrlgRoomGetDrlg(ptRoom))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp", 795), 0));
    if (pLocal1->n78 <= 1)
        return 0;
    if (!sub_00000001409AE380(pLocal1->p98->n1F8))
    {
        Object_1409AD080_2* pLocal2 = pLocal1->p98->p10;
        while (pLocal2)
        {
            if (pLocal2->n78 <= 1)
                return 0;
            pLocal2 = pLocal2->p50;
        }
    }
    return 1;
}
