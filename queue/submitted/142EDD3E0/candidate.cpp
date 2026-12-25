// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EDD3E0;
struct Object_142EDD3E0_1;
struct Object_142EDD3E0_1
{
    char _unk0x00[0x7F0];
};
struct Object_142EDD3E0
{
    char _unk0x00[0x7F0];
};

void* sub_0000000142DDC7B0(void*, void*);   // 0x0000000142DDC7B0
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000142DE3390(void*);   // 0x0000000142DE3390
bool sub_0000000142EDA480(unsigned char, void*, void*);   // 0x0000000142EDA480
void* sub_0000000142EE17B0(void*);   // 0x0000000142EE17B0
void* sub_0000000142EE5E50(void*, void*);   // 0x0000000142EE5E50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EDD3E0
void sub_0000000142EDD3E0(Object_142EDD3E0* pArg1, Object_142EDD3E0* pArg2, unsigned char nArg3)
{
    Object_142EDD3E0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_142EDD3E0* pLocal2 = pLocal1;
        Object_142EDD3E0_1 tLocal3;
        sub_0000000142DDC7B0(&tLocal3, sub_0000000142EE17B0(pLocal1));
        while (pLocal2 != pArg1 && sub_0000000142EDA480(nArg3, &tLocal3, (char*)pLocal2 - 2032))
        {
            sub_0000000142EE5E50(pLocal2, sub_0000000142EE17B0((char*)pLocal2 - 2032));
            --pLocal2;
        }
        sub_0000000142EE5E50(pLocal2, sub_0000000142EE17B0(&tLocal3));
        sub_0000000142DE3390(&tLocal3);
    }
}
