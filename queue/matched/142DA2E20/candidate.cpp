// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CBAE0;
struct Object_142DA2E20;
struct Object_142DA2E20_1;
struct Object_142DA2E20_1
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
};
struct Object_142DA2E20
{
    char _unk0x00[0x520];
};

void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void* sub_0000000141C69DB0(void*);   // 0x0000000141C69DB0
void sub_0000000142DA4870(void*, void*);   // 0x0000000142DA4870
void sub_0000000142DE2580(void*);   // 0x0000000142DE2580
void* sub_0000000142DE7E20(void*, void*);   // 0x0000000142DE7E20
void* sub_0000000142E0C020(void*);   // 0x0000000142E0C020
void* sub_0000000142E0C5C0(void*);   // 0x0000000142E0C5C0
void* sub_0000000142E6D810(void*);   // 0x0000000142E6D810

// 0x0000000142DA2E20
void* sub_0000000142DA2E20(void* pArg1, void* pArg2)
{
    Object_142DA2E20 tLocal1;
    sub_0000000142DA4870(&tLocal1, pArg2);
    Object_142DA2E20_1* pLocal2 = (Object_142DA2E20_1*)sub_0000000142E0C020(pArg2);
    if (pLocal2)
    {
        int nLocal3 = pLocal2->n70;
        if (nLocal3 < 0 || (unsigned long long)(long long)nLocal3 >= (unsigned long long)sub_0000000142E6D810(&tLocal1))
        {
            void* pLocal4 = (void*)"<all>";
            sub_0000000142DE2580(&tLocal1);
            return pLocal4;
        }
        void* pLocal5 = sub_00000001414CBAE0((Object_1414CBAE0*)sub_0000000142E0C5C0(sub_0000000141C69DB0(sub_0000000142DE7E20(&tLocal1, (void*)(long long)nLocal3))));
        void* pLocal6 = pLocal5 ? pLocal5 : (void*)"<unkown>";
        sub_0000000142DE2580(&tLocal1);
        return pLocal6;
    }
    void* pLocal7 = (void*)"<unknown>";
    sub_0000000142DE2580(&tLocal1);
    return pLocal7;
}
