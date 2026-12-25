// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F4320;
struct Object_1435F4320_1;
struct Object_1435F4320_2;
struct Object_1435F4320_3;
struct Object_1435F54C0;
struct Object_1435F4320_3
{
    char _unk0x00;
};
struct Object_1435F4320_2
{
    char _unk0x00;
};
struct Object_1435F4320_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_1435F4320* p18;                  // 0x18
};
struct Object_1435F4320
{
    void* _unk0x00[2];
};
struct Object_1435F54C0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
void* sub_00000001435FBB20(void*);   // 0x00000001435FBB20
void* sub_00000001435FBB30(void*);   // 0x00000001435FBB30
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0
int sub_0000000143615230(void*, int, void*, void*, void*, unsigned char);   // 0x0000000143615230

// 0x00000001435F4320
int sub_00000001435F4320(Object_1435F54C0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    if (!casDynamicIsOpen(pArg1))
        return 6;
    Object_1435F4320 tLocal1;
    sub_00000001435F54C0(&tLocal1, pArg1);
    if (sub_00000001435FCC30(&tLocal1))
        sub_00000001435FD2B0(&tLocal1);
    int nLocal2;
    if (sub_00000001435FCC30(&tLocal1))
    {
        Object_1435F4320_1 tLocal3;
        tLocal3.p00 = pArg3;
        tLocal3.p08 = pArg4;
        tLocal3.p10 = pArg5;
        tLocal3.p18 = &tLocal1;
        Object_1435F4320_2 tLocal4 = {};
        Object_1435F4320_3 tLocal5 = {};
        void* pLocal6 = &pArg1->n58;
        void* pLocal7 = sub_00000001435FBB30(&tLocal4);
        void* pLocal8 = sub_00000001435FBB20(&tLocal5);
        nLocal2 = sub_0000000143615230(pLocal6, nArg2, pLocal8, pLocal7, &tLocal3, nArg6);
    }
    else
    {
        void* pLocal9 = &pArg1->n58;
        nLocal2 = sub_0000000143615230(pLocal9, nArg2, pArg3, pArg4, pArg5, nArg6);
    }
    int nLocal10 = nLocal2;
    sub_00000001435FB9E0(&tLocal1);
    return nLocal10;
}
