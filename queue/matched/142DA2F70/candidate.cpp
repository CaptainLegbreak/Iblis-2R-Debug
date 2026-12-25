// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA2F70;
struct Object_142DA2F70_1;
struct Object_142DA2F70_1
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
};
struct Object_142DA2F70
{
    char _unk0x00[0x520];
};

void sub_0000000142DA4870(void*, void*);   // 0x0000000142DA4870
void sub_0000000142DE2580(void*);   // 0x0000000142DE2580
void* sub_0000000142E0C020(void*);   // 0x0000000142E0C020
void* sub_0000000142E6D810(void*);   // 0x0000000142E6D810

// 0x0000000142DA2F70
void sub_0000000142DA2F70(void* pArg1, void* pArg2)
{
    Object_142DA2F70 tLocal1;
    sub_0000000142DA4870(&tLocal1, pArg2);
    Object_142DA2F70_1* pLocal2 = (Object_142DA2F70_1*)sub_0000000142E0C020(pArg2);
    if (pLocal2)
    {
        ++pLocal2->n70;
        if ((unsigned long long)(long long)pLocal2->n70 >= (unsigned long long)sub_0000000142E6D810(&tLocal1))
            pLocal2->n70 = -1;
    }
    sub_0000000142DE2580(&tLocal1);
}
