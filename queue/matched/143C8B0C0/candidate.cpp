// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_143C8B0C0;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143C8B0C0
{
    long long _unk0x00[5];
};

extern void* g_0000000149C77498;   // 0x0000000149C77498
extern void* g_0000000149C774A8;   // 0x0000000149C774A8
extern void* g_0000000149C774B8;   // 0x0000000149C774B8
extern void* g_0000000149C774C8;   // 0x0000000149C774C8
extern void* g_0000000149C774D8;   // 0x0000000149C774D8
extern void* g_0000000149C774E8;   // 0x0000000149C774E8
extern void* g_0000000149C774F8;   // 0x0000000149C774F8
extern void* g_0000000149C77508;   // 0x0000000149C77508
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x0000000143C8B0C0
void sub_0000000143C8B0C0(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = 0;
    unsigned char nLocal2 = 1;
    switch ((unsigned int)nArg1)
    {
    case 0:
    {
        if (pArg3)
        {
            pLocal1 = StrGetStringByKey(Object_140384160(pArg3));
        }
        break;
    }
    case 5003:
    {
        pLocal1 = StrGetStringByKey(Object_140384160(g_0000000149C77508));
        break;
    }
    case 5001:
    {
        pLocal1 = StrGetStringByKey(Object_140384160(g_0000000149C774A8));
        break;
    }
    case 5002:
    {
        pLocal1 = StrGetStringByKey(Object_140384160(g_0000000149C77498));
        break;
    }
    case 5005:
    {
        pLocal1 = StrGetStringByKey(Object_140384160(g_0000000149C774B8));
        break;
    }
    case 5016:
    {
        pLocal1 = StrGetStringByKey(Object_140384160(g_0000000149C774C8));
        break;
    }
    case 5015:
    {
        pLocal1 = StrGetStringByKey(Object_140384160(g_0000000149C774D8));
        break;
    }
    case 5006:
    {
        pLocal1 = StrGetStringByKey(Object_140384160(g_0000000149C774E8));
        nLocal2 = 0;
        break;
    }
    case 5009:
    {
        pLocal1 = StrGetStringByKey(Object_140384160(g_0000000149C774F8));
        break;
    }
    default:
    {
        if (pArg4)
        {
            pLocal1 = StrGetStringByKey(Object_140384160(pArg4));
        }
    }
    }
    if (pLocal1)
    {
        Object_143C8B0C0 tLocal3;
        InlineString16(&tLocal3);
        if (nLocal2)
        {
            sub_00000001404109E0(&tLocal3, pLocal1, c_str(pArg2));
        }
        else
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal3), pLocal1);
        }
        sub_00000001408F9CA0(&tLocal3);
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
}
