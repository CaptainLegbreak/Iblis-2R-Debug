// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438029F0;
struct Stream_140B5F460;
struct Object_1437F6910;
struct Object_1437F6910_1;
struct Object_1437F6910_2;
struct Object_1437F6910_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1437F6910
{
    Object_1437F6910_2* p00;            // 0x00
    char _unk0x08[0x48];
    void* p50;                          // 0x50
    char _unk0x58[0x2C];
    unsigned int n84;                   // 0x84
    int n88;                            // 0x88
    char _unk0x8C[0x8];
    unsigned int n94;                   // 0x94
    char _unk0x98[0x4];
    int n9C;                            // 0x9C
    char _unk0xA0[0x1C];
    Object_1437F6910_1 aBC[1419];
    void* p16E8;                        // 0x16E8
    int n16F0;                          // 0x16F0
    unsigned int n16F4;                 // 0x16F4
    void* p16F8;                        // 0x16F8
    char _unk0x1700[0xC];
    int n170C;                          // 0x170C
};
struct Object_1437F6910_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

void sub_00000001437F39C0(void*);   // 0x00000001437F39C0
void sub_00000001437F6E80(Stream_140B5F460*);   // 0x00000001437F6E80
void sub_00000001437FF250(Object_1438029F0*, void*, int, int);   // 0x00000001437FF250

// 0x00000001437F6910
int sub_00000001437F6910(Object_1437F6910* pArg1, int nArg2)
{
    for (;;)
    {
        if (!pArg1->n9C)
        {
            sub_00000001437F39C0(pArg1);
            if (!pArg1->n9C)
            {
                if (!nArg2)
                {
                    return 0;
                }
                break;
            }
        }
        pArg1->n88 = 0;
        unsigned char nLocal1 = ((unsigned char*)pArg1->p50)[pArg1->n94];
        ((unsigned short*)pArg1->p16F8)[pArg1->n16F4] = 0;
        ((unsigned char*)pArg1->p16E8)[pArg1->n16F4] = nLocal1;
        ++pArg1->n16F4;
        ++pArg1->aBC[nLocal1].n00;
        int nLocal2 = pArg1->n16F4 == pArg1->n16F0 - 1;
        --pArg1->n9C;
        ++pArg1->n94;
        if (nLocal2)
        {
            sub_00000001437FF250((Object_1438029F0*)pArg1, (int)pArg1->n84 >= 0 ? &((char*)pArg1->p50)[pArg1->n84] : 0, pArg1->n94 - pArg1->n84, 0);
            pArg1->n84 = pArg1->n94;
            sub_00000001437F6E80((Stream_140B5F460*)pArg1->p00);
            if (!pArg1->p00->n18)
            {
                return 0;
            }
        }
    }
    pArg1->n170C = 0;
    if (nArg2 == 4)
    {
        sub_00000001437FF250((Object_1438029F0*)pArg1, (int)pArg1->n84 >= 0 ? &((char*)pArg1->p50)[pArg1->n84] : 0, pArg1->n94 - pArg1->n84, 1);
        pArg1->n84 = pArg1->n94;
        sub_00000001437F6E80((Stream_140B5F460*)pArg1->p00);
        if (!pArg1->p00->n18)
        {
            return 2;
        }
        return 3;
    }
    if (pArg1->n16F4)
    {
        sub_00000001437FF250((Object_1438029F0*)pArg1, (int)pArg1->n84 >= 0 ? &((char*)pArg1->p50)[pArg1->n84] : 0, pArg1->n94 - pArg1->n84, 0);
        pArg1->n84 = pArg1->n94;
        sub_00000001437F6E80((Stream_140B5F460*)pArg1->p00);
        if (!pArg1->p00->n18)
        {
            return 0;
        }
    }
    return 1;
}
