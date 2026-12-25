// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3DD0;
struct Object_1406B4850;
struct Object_1406B4850
{
    char _unk0x00[0x458];
    unsigned char n458;                     // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                     // 0x478
};

int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_00000001406B49D0(void*);   // 0x00000001406B49D0
void sub_00000001406B8960(void*);   // 0x00000001406B8960
void sub_00000001406B8A60(void*);   // 0x00000001406B8A60
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415EB530(void*, int, unsigned char);   // 0x00000001415EB530
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406B4850
void sub_00000001406B4850(Object_1406B4850* pArg1)
{
    Object_1406A3DD0* pLocal1 = (Object_1406A3DD0*)sub_00000001406B49D0(pArg1);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < sub_00000001406A3DD0(pLocal1); ++nLocal2)
        {
            sub_00000001415EB530(pLocal1, nLocal2, 0);
        }
        sub_00000001415EB2B0(pLocal1, -1, 0);
    }
    sub_00000001406B8A60(&pArg1->n458);
    sub_00000001406B8960(&pArg1->n478);
}
