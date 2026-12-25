// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FB4320_1;
struct Object_143F269F0;
struct Object_143F269F0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};

bool sub_0000000143FB4320(Object_143FB4320_1*, unsigned short);   // 0x0000000143FB4320

// 0x0000000143F269F0
bool sub_0000000143F269F0(Object_143F269F0* pArg1, unsigned short nArg2)
{
    if (pArg1->p170)
    {
        void* pLocal1 = pArg1->p170;
        return sub_0000000143FB4320((Object_143FB4320_1*)pLocal1, nArg2);
    }
}
