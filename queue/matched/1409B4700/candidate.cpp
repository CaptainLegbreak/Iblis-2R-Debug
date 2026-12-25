// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x14B8];
    unsigned char n14B8;                    // 0x14B8
    char _unk0x14B9[0x467];
    unsigned char n1920;                    // 0x1920
};

void* sub_00000001404E9990(void*);   // 0x00000001404E9990
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409C4C20(void*, void*);   // 0x00000001409C4C20
void sub_00000001409CC280(void*);   // 0x00000001409CC280
void sub_00000001409CC460(void*);   // 0x00000001409CC460
bool sub_00000001409CC960(void*);   // 0x00000001409CC960
void sub_00000001409D01B0(void*);   // 0x00000001409D01B0
void sub_00000001409D07F0(void*);   // 0x00000001409D07F0
void sub_0000000140B3F080(void*);   // 0x0000000140B3F080

// 0x00000001409B4700
void sub_00000001409B4700(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (!sub_00000001409CC960(&pLocal1->n1920))
    {
        for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (long long)sub_00000001404E9990(&pLocal1->n14B8) * 6; ++nLocal2)
        {
            void* pLocal3;
            if (*(void**)(pLocal3 = &pLocal1->n1920, sub_00000001409C4C20(pLocal3, (void*)nLocal2)))
            {
                void* pLocal4 = &pLocal1->n1920;
                sub_0000000140B3F080(sub_00000001409C4C20(pLocal4, (void*)nLocal2));
            }
        }
        sub_00000001409CC280(&pLocal1->n1920);
        sub_00000001409D01B0(&pLocal1->n1920);
    }
    sub_00000001409CC460(&pLocal1->n14B8);
    sub_00000001409D07F0(&pLocal1->n14B8);
}
