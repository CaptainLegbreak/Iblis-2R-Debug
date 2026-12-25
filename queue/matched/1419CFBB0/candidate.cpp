// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199A3F0;
struct Object_14199A3F0_1;
struct Object_1419CFBB0;
struct Object_1419CFBB0_1;
struct Object_1419D4A30;
struct Object_1419CFBB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
};
struct Object_1419CFBB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x97];
    unsigned char n98;                      // 0x98
};
struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1*);   // 0x000000014199A3F0
    void* _unk0x00[4];
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000140F6B7E0(void*);   // 0x0000000140F6B7E0
void* sub_0000000140F6BAF0(void*);   // 0x0000000140F6BAF0
void* sub_0000000141998340();   // 0x0000000141998340
void sub_00000001419983E0(void*);   // 0x00000001419983E0
bool sub_00000001419D0370(void*, unsigned char);   // 0x00000001419D0370
void sub_00000001419D1840(void*, void*);   // 0x00000001419D1840
void* sub_00000001419D2560(void*, void*);   // 0x00000001419D2560
void* sub_00000001419D4890(void*);   // 0x00000001419D4890
bool sub_00000001419D49F0(void*);   // 0x00000001419D49F0
void* sub_00000001419D4A30(Object_1419D4A30*);   // 0x00000001419D4A30
void sub_000000014378FC30(void*);   // 0x000000014378FC30

// 0x00000001419CFBB0
void sub_00000001419CFBB0(Object_1419CFBB0* pArg1, unsigned char nArg2)
{
    bool bLocal1;
    do
    {
        sub_00000001419D0370(pArg1, nArg2);
        bLocal1 = !sub_00000001419D49F0(&pArg1->n00);
        Object_1419D4A30* pLocal2 = (Object_1419D4A30*)(&pArg1->n98);
        Object_1419CFBB0_1* pLocal3 = (Object_1419CFBB0_1*)sub_00000001419D4890(pLocal2);
        for (Object_1419CFBB0_1* pLocal4 = (Object_1419CFBB0_1*)sub_00000001419D4A30(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_1419CFBB0_1* pLocal5 = pLocal3;
            void* pLocal6 = &pLocal5->n08;
            Object_14199A3F0_1** pLocal7 = (Object_14199A3F0_1**)sub_0000000140F6B7E0(pLocal6);
            for (Object_14199A3F0_1** pLocal8 = (Object_14199A3F0_1**)sub_0000000140F6BAF0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
            {
                Object_14199A3F0 tLocal9;
                (&tLocal9)->sub_000000014199A3F0(*pLocal7);
                void* pLocal10;
                sub_00000001419D1840(&tLocal9, *(void**)sub_00000001419D2560(&pLocal10, &bLocal1));
                sub_000000014041C7D0(&tLocal9);
            }
        }
        sub_00000001419983E0(sub_0000000141998340());
        void* pLocal11 = sub_00000001403622E0((void*)1);
        sub_000000014378FC30(pLocal11);
    } while (bLocal1);
}
