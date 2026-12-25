// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410F2180;
struct Object_1410F2180_1;
struct Object_1410F2180
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};
struct Object_1410F2180_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

bool sub_000000014068AC00(void*);   // 0x000000014068AC00
void sub_000000014068BA20(void*, void*, int);   // 0x000000014068BA20
void sub_00000001410F2CE0(void*, void*, void*, void*);   // 0x00000001410F2CE0

// 0x00000001410F2180
void sub_00000001410F2180(Object_1410F2180* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_000000014068AC00(&pArg1->n68))
    {
        Object_1410F2180_1* pLocal1 = (Object_1410F2180_1*)pArg3;
        for (; pLocal1 != pArg4; pLocal1 = (Object_1410F2180_1*)(&pLocal1->n04))
        {
            void* pLocal2 = &pArg1->n68;
            sub_000000014068BA20(pLocal2, pArg2, pLocal1->n00);
        }
    }
    sub_00000001410F2CE0(pArg1, pArg2, pArg3, pArg4);
}
