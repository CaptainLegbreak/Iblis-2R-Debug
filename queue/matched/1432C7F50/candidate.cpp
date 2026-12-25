// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432C7F50;
struct Object_1432C7F50
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
};

void* sub_00000001432C4EF0(void*);   // 0x00000001432C4EF0
void sub_00000001432C9FE0(void*, void*, void*, int, void*);   // 0x00000001432C9FE0
void* sub_00000001432CCA40(void*);   // 0x00000001432CCA40

// 0x00000001432C7F50
void* sub_00000001432C7F50(Object_1432C7F50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001432C9FE0(pArg2, pArg3, pArg4, (int)(long long)sub_00000001432C4EF0(&pArg1->n270), sub_00000001432CCA40(&pArg1->n270));
    return pArg2;
}
