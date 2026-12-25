// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct EState_140B682B0;
struct Object_143809C00;
struct Object_143809EE0;
struct Object_143819610;
struct Object_143809990;
struct Object_143809990
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    unsigned int n30;                   // 0x30
    char _unk0x34[0x1C];
    void* p50;                          // 0x50
    char _unk0x58[0x14];
    int n6C;                            // 0x6C
    char _unk0x70[0x4];
    int n74;                            // 0x74
    char _unk0x78[0x210];
    int n288;                           // 0x288
    unsigned int n28C;                  // 0x28C
    int n290;                           // 0x290
    int n294;                           // 0x294
    int n298;                           // 0x298
};

void sub_0000000143809C00(Object_143809C00*);   // 0x0000000143809C00
void sub_0000000143809C30(void*);   // 0x0000000143809C30
void sub_0000000143809CC0(EState_140B682B0*, int, unsigned int);   // 0x0000000143809CC0
void sub_0000000143809DA0(void*, int);   // 0x0000000143809DA0
void sub_0000000143809E30(EState_140B682B0*, unsigned char);   // 0x0000000143809E30
void sub_0000000143809EE0(Object_143809EE0*);   // 0x0000000143809EE0
void sub_000000014380A3E0(void*);   // 0x000000014380A3E0
void sub_0000000143819610(Object_143819610*);   // 0x0000000143819610

// 0x0000000143809990
void sub_0000000143809990(Object_143809990* pArg1, unsigned char nArg2)
{
    if (pArg1->n6C > 0)
    {
        pArg1->n288 = ~pArg1->n288;
        pArg1->n28C = pArg1->n28C << 1 | pArg1->n28C >> 31;
        pArg1->n28C ^= pArg1->n288;
        if (pArg1->n294 > 1)
        {
            pArg1->n74 = 0;
        }
        if (pArg1->n290 >= 2)
        {
            do
            {
            } while (false);
        }
        sub_0000000143819610((Object_143819610*)pArg1);
    }
    pArg1->p50 = &((char*)pArg1->p20)[pArg1->n6C];
    if (pArg1->n294 == 1)
    {
        sub_0000000143809C00((Object_143809C00*)pArg1);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 66);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 90);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 104);
        sub_0000000143809E30((EState_140B682B0*)pArg1, (unsigned char)(pArg1->n298 + 48));
    }
    if (pArg1->n6C > 0)
    {
        sub_0000000143809E30((EState_140B682B0*)pArg1, 49);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 65);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 89);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 38);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 83);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 89);
        sub_0000000143809DA0(pArg1, pArg1->n288);
        sub_0000000143809CC0((EState_140B682B0*)pArg1, 1, 0);
        sub_0000000143809CC0((EState_140B682B0*)pArg1, 24, pArg1->n30);
        sub_0000000143809EE0((Object_143809EE0*)pArg1);
        sub_000000014380A3E0(pArg1);
    }
    if (nArg2)
    {
        sub_0000000143809E30((EState_140B682B0*)pArg1, 23);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 114);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 69);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 56);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 80);
        sub_0000000143809E30((EState_140B682B0*)pArg1, 144);
        sub_0000000143809DA0(pArg1, pArg1->n28C);
        if (pArg1->n290 >= 2)
        {
            do
            {
            } while (false);
        }
        sub_0000000143809C30(pArg1);
    }
}
