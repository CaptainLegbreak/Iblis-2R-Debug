// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144A52A90;
struct Object_144A55FC0;
struct Object_144A52880;
struct Object_144A52880_1;
struct Object_144A52880_2;
struct Object_144A52880
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                  // 0xE8
};
struct Object_144A52880_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_144A52880_2
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000144A52A90(Object_144A52A90*, void*, void*);   // 0x0000000144A52A90
bool sub_0000000144A52BB0(void*, void*, void*, void*, unsigned int);   // 0x0000000144A52BB0
void* sub_0000000144A55FC0(Object_144A55FC0*, void*, void*);   // 0x0000000144A55FC0
void* sub_0000000144A58350(void*);   // 0x0000000144A58350
void sub_0000000144A58370(void*);   // 0x0000000144A58370
void* sub_0000000144A58560(void*);   // 0x0000000144A58560

// 0x0000000144A52880
void sub_0000000144A52880(Object_144A52880* pArg1)
{
    Object_144A52880_1* pLocal1 = (Object_144A52880_1*)sub_0000000144A58350(&pArg1->nD0);
    for (; pLocal1 != sub_0000000144A58560(&pArg1->nD0); pLocal1 = (Object_144A52880_1*)(&pLocal1->n48))
    {
        void* pLocal2 = sub_0000000144A58560(&pArg1->nE8);
        void* pLocal3 = sub_0000000144A58350(&pArg1->nE8);
        void* pLocal4 = sub_0000000144A55FC0((Object_144A55FC0*)pLocal3, pLocal2, pLocal1);
        if (pLocal4 != sub_0000000144A58560(&pArg1->nE8))
        {
            continue;
        }
        Object_144A52880_2 tLocal5;
        InlineString16(&tLocal5);
        if (sub_0000000144A52BB0(pArg1, pLocal1, 0, &tLocal5, 1))
        {
            sub_0000000144A52A90((Object_144A52A90*)pArg1, pLocal1, &tLocal5);
        }
        FreeBuffer(*(Buffer*)(&tLocal5));
    }
    sub_0000000144A58370(&pArg1->nD0);
}
