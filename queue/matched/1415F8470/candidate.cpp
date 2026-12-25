// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F8470;
struct Object_1415F8470
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x8D0];
    unsigned char nA39;                     // 0xA39
};

void sub_00000001415F8180(void*, void*, void*, void*, unsigned char);   // 0x00000001415F8180
void* sub_00000001415FA350(void*, void*);   // 0x00000001415FA350
void* sub_00000001415FBD10(void*);   // 0x00000001415FBD10

// 0x00000001415F8470
void sub_00000001415F8470(Object_1415F8470* pArg1)
{
    if (sub_00000001415FBD10(&pArg1->n168) > nullptr)
    {
        void* pLocal1 = &pArg1->n168;
        void* pLocal2 = sub_00000001415FA350(pLocal1, nullptr);
        for (int nLocal3 = 1; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_00000001415FBD10(&pArg1->n168); ++nLocal3)
        {
            void* pLocal4;
            if (pArg1->nA39)
                pLocal4 = pLocal2;
            else
            {
                void* pLocal5 = &pArg1->n168;
                pLocal4 = sub_00000001415FA350(pLocal5, (void*)(long long)(nLocal3 - 1));
            }
            void* pLocal6 = pLocal4;
            void* pLocal7 = pLocal6;
            void* pLocal8 = &pArg1->n168;
            sub_00000001415F8180(pArg1, pLocal2, pLocal7, sub_00000001415FA350(pLocal8, (void*)(long long)nLocal3), 0);
        }
    }
}
