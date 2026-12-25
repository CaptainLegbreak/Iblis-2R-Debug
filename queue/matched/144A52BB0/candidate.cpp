// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A52BB0;
struct Object_144A52BB0
{
    char _unk0x00[0x28];
};

bool sub_0000000144A52CD0(void*, void*, void*, void*);   // 0x0000000144A52CD0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000144A530C0(void*, void*, void*, int);   // 0x0000000144A530C0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000144A53300(void*, void*, void*, void*);   // 0x0000000144A53300
void* sub_0000000144BC0CB0(void*);   // 0x0000000144BC0CB0
void sub_0000000144BC0D00(void*);   // 0x0000000144BC0D00

// 0x0000000144A52BB0
bool sub_0000000144A52BB0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5)
{
    Object_144A52BB0 tLocal1;
    sub_0000000144BC0CB0(&tLocal1);
    if (!sub_0000000144A52CD0(pArg1, pArg2, pArg3, &tLocal1))
    {
        bool bLocal2 = false;
        sub_0000000144BC0D00(&tLocal1);
        return bLocal2;
    }
    if (!sub_0000000144A53300(pArg1, pArg2, &tLocal1, pArg4))
    {
        bool bLocal3 = false;
        sub_0000000144BC0D00(&tLocal1);
        return bLocal3;
    }
    if (nArg5 > 0)
    {
        bool bLocal4 = sub_0000000144A530C0(pArg1, pArg2, pArg4, nArg5 - 1);
        sub_0000000144BC0D00(&tLocal1);
        return bLocal4;
    }
    bool bLocal5 = true;
    sub_0000000144BC0D00(&tLocal1);
    return bLocal5;
}
