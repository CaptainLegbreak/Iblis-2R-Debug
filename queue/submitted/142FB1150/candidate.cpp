// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB1150;
struct Object_142FB1150_1;
struct Object_142FB1150_1
{
    char _unk0x00[0x80];
};
struct Object_142FB1150
{
    char _unk0x00[0x78];
};

bool sub_0000000142FAFE10(unsigned char, void*, void*);   // 0x0000000142FAFE10
void* sub_0000000142FB3180(void*);   // 0x0000000142FB3180
void* sub_0000000142FBA800(void*, void*);   // 0x0000000142FBA800
void sub_0000000142FBB400(void*);   // 0x0000000142FBB400
void* sub_0000000142FBB670(void*, void*);   // 0x0000000142FBB670

// 0x0000000142FB1150
void sub_0000000142FB1150(Object_142FB1150* pArg1, Object_142FB1150* pArg2, unsigned char nArg3)
{
    Object_142FB1150* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_142FB1150* pLocal2 = pLocal1;
        Object_142FB1150_1 tLocal3;
        sub_0000000142FBA800(&tLocal3, sub_0000000142FB3180(pLocal1));
        while (pLocal2 != pArg1 && sub_0000000142FAFE10(nArg3, &tLocal3, (char*)pLocal2 - 120))
        {
            sub_0000000142FBB670(pLocal2, sub_0000000142FB3180((char*)pLocal2 - 120));
            --pLocal2;
        }
        sub_0000000142FBB670(pLocal2, sub_0000000142FB3180(&tLocal3));
        sub_0000000142FBB400(&tLocal3);
    }
}
