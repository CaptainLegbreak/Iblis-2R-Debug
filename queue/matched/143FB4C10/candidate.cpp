// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406FA8A0;
struct Object_143FB4C10;
struct Object_143FB4C10_1;
struct Object_143FB4C10_1
{
    void* _unk0x00[3];
};
struct Object_143FB4C10
{
    Object_1406FA8A0* p00;                  // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                      // 0x60
};

void sub_00000001406FA8A0(Object_1406FA8A0*, unsigned char);   // 0x00000001406FA8A0
void sub_0000000143F31720(void*);   // 0x0000000143F31720
void* sub_0000000143FB6230(void*, void*);   // 0x0000000143FB6230
void* sub_0000000143FB7A40(void*, void*);   // 0x0000000143FB7A40
void* sub_0000000143FB7D30(void*);   // 0x0000000143FB7D30
void* sub_0000000143FB85E0(void*, void*, unsigned char);   // 0x0000000143FB85E0
void sub_0000000143FB8D60(void*);   // 0x0000000143FB8D60
void sub_0000000143FB8EF0(void*);   // 0x0000000143FB8EF0
void sub_0000000143FC9150(void*, void*);   // 0x0000000143FC9150

// 0x0000000143FB4C10
void sub_0000000143FB4C10(Object_143FB4C10* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    if (pArg1->p00)
    {
        Object_1406FA8A0* pLocal1 = pArg1->p00;
        sub_00000001406FA8A0(pLocal1, nArg2);
        if (!nArg3)
        {
            unsigned char nLocal2 = nArg2 ? false : true;
            Object_143FB4C10_1 tLocal3;
            sub_0000000143FB85E0(&tLocal3, pArg1, nLocal2);
            void* pLocal4 = &pArg1->n60;
            void* pLocal5;
            void* pLocal6;
            sub_0000000143FB6230(&pLocal6, sub_0000000143FB7A40(&pLocal5, sub_0000000143FB7D30(&tLocal3)));
            sub_0000000143FC9150(pLocal4, &pLocal6);
            sub_0000000143F31720(&pLocal6);
            sub_0000000143FB8D60(&pLocal5);
            sub_0000000143FB8EF0(&tLocal3);
        }
    }
}
