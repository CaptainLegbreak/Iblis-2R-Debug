// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_142D4EE60)(void*);
struct Object_142D4EE60;
struct Object_142D4EE60_1;
struct Object_142D4EE60_2;
struct Object_142D4EE60_2
{
    char _unk0x00[0x68];
};
struct Object_142D4EE60_1
{
    char _unk0x00[0x68];
};
struct Object_142D4EE60
{
    void* _unk0x00[3];
};

void* sub_0000000142D4E390(void*, void*);   // 0x0000000142D4E390
void* sub_0000000142D4EB40(void*);   // 0x0000000142D4EB40
void* sub_0000000142D4EC60(void*, void*, void*);   // 0x0000000142D4EC60
void* sub_0000000142D4F6D0(void*, void*);   // 0x0000000142D4F6D0
void sub_0000000142D50140(void*);   // 0x0000000142D50140
void* sub_0000000142D50500(void*, void*);   // 0x0000000142D50500
void* sub_0000000142D53070(void*);   // 0x0000000142D53070

// 0x0000000142D4EE60
void* sub_0000000142D4EE60(Object_142D4EE60_1* pArg1, Object_142D4EE60_1* pArg2, Fn_142D4EE60 pArg3)
{
    Object_142D4EE60 tLocal1;
    sub_0000000142D4F6D0(&tLocal1, sub_0000000142D4E390(pArg1, pArg2));
    Object_142D4EE60_2* pLocal2 = (Object_142D4EE60_2*)sub_0000000142D53070(&tLocal1);
    Object_142D4EE60_1* pLocal3 = pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (pArg3(pArg1))
        {
            if (pLocal3 != pArg1)
                sub_0000000142D50500(pLocal3, sub_0000000142D4EB40(pArg1));
            ++pLocal3;
        }
        else
        {
            Object_142D4EE60_2* pLocal4 = pLocal2;
            ++pLocal2;
            sub_0000000142D50500(pLocal4, sub_0000000142D4EB40(pArg1));
        }
    }
    sub_0000000142D4EC60(sub_0000000142D53070(&tLocal1), pLocal2, pLocal3);
    Object_142D4EE60_1* pLocal5 = pLocal3;
    sub_0000000142D50140(&tLocal1);
    return pLocal5;
}
