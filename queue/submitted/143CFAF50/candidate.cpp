// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CFAF50;
struct Object_143CFAF50_1;
struct Object_143CFAF50_2;
struct Object_143CFAF50_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143CFAF50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143CFAF50
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern void* g_00000001485DE3F8;   // 0x00000001485DE3F8
void* sub_0000000143CED110(void*, void*);   // 0x0000000143CED110
bool sub_0000000143CEDDA0(void*, void*);   // 0x0000000143CEDDA0
void* sub_0000000143CF0A70(void*, void*);   // 0x0000000143CF0A70
void sub_0000000143CF69E0(void*);   // 0x0000000143CF69E0
void* sub_0000000143CF7930(void*);   // 0x0000000143CF7930

// 0x0000000143CFAF50
bool sub_0000000143CFAF50(Object_143CFAF50_1* pArg1, Object_143CFAF50* pArg2)
{
    bool bLocal1 = false;
    if (pArg2->n08 == 22)
    {
        void* pLocal2;
        sub_0000000143CED110(&pArg1->n08, sub_0000000143CF0A70(&pLocal2, pArg2));
        sub_0000000143CF69E0(&pLocal2);
        if (sub_0000000143CEDDA0(nullptr, &pArg1->n08))
        {
            void* pLocal3 = g_00000001485DE3F8;
            ((Object_143CFAF50_2*)sub_0000000143CF7930(&pArg1->n08))->p10 = pLocal3;
            bLocal1 = true;
        }
    }
    return bLocal1;
}
