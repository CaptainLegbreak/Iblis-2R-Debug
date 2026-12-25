struct Lock_1457E7BB0
{
    Lock_1457E7BB0(void*);   // 0x0000000140339D20
    ~Lock_1457E7BB0();   // 0x000000014033A950
    void* p;
};
struct Object_1457E7BB0 { char _unk0x00[0x2C]; volatile bool b2C; char _unk0x2D[0x2B]; unsigned char n58; };
unsigned short sub_00000001457E9170(void*, void*);   // 0x00000001457E9170
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
// 0x00000001457E7BB0
unsigned short sub_00000001457E7BB0(Object_1457E7BB0* pArg1, void* pArg2, unsigned short nArg3)
{
    Lock_1457E7BB0 tLock(&pArg1->n58);
    return pArg1->b2C ? sub_00000001457E9170(pArg1, pArg2) : nArg3;
}
