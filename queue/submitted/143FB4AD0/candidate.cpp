// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140640FB0;
struct Object_143FB4AD0;
struct Object_143FB4AD0_1;
struct Object_143FB4AD0_1
{
    void* _unk0x00[4];
};
struct Object_143FB4AD0
{
    Object_140640FB0* p00;                  // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140640F60(void*, int);   // 0x0000000140640F60
int sub_0000000140640FB0(Object_140640FB0*, int);   // 0x0000000140640FB0
void sub_0000000143F31720(void*);   // 0x0000000143F31720
void* sub_0000000143FB6330(void*, void*);   // 0x0000000143FB6330
void* sub_0000000143FB7B60(void*, void*);   // 0x0000000143FB7B60
void* sub_0000000143FB7D50(void*);   // 0x0000000143FB7D50
void* sub_0000000143FB87F0(void*, void*, int, unsigned char);   // 0x0000000143FB87F0
void sub_0000000143FB8E20(void*);   // 0x0000000143FB8E20
void sub_0000000143FB8F30(void*);   // 0x0000000143FB8F30
void sub_0000000143FC9150(void*, void*);   // 0x0000000143FC9150

// 0x0000000143FB4AD0
void sub_0000000143FB4AD0(Object_143FB4AD0* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (!pArg1->p00)
        return;
    if (nArg3)
    {
        Object_140640FB0* pLocal1 = pArg1->p00;
        sub_0000000140640F60(pLocal1, nArg2);
    }
    else
    {
        Object_140640FB0* pLocal2 = pArg1->p00;
        sub_0000000140640FB0(pLocal2, nArg2);
    }
    if (!nArg4)
    {
        unsigned char nLocal3 = nArg3 ? false : true;
        Object_143FB4AD0_1 tLocal4;
        sub_0000000143FB87F0(&tLocal4, pArg1, nArg2, nLocal3);
        void* pLocal5 = &pArg1->n60;
        void* pLocal6;
        void* pLocal7;
        sub_0000000143FB6330(&pLocal7, sub_0000000143FB7B60(&pLocal6, sub_0000000143FB7D50(&tLocal4)));
        sub_0000000143FC9150(pLocal5, &pLocal7);
        sub_0000000143F31720(&pLocal7);
        sub_0000000143FB8E20(&pLocal6);
        sub_0000000143FB8F30(&tLocal4);
    }
}
