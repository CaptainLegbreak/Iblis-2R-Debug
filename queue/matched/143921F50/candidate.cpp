// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143921F50;
struct Object_143921F50_1;
struct Object_143921F50
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143921F50_1
{
    float f00;                          // 0x00
};

void sub_00000001431EFF90(void*, float);   // 0x00000001431EFF90
void* sub_00000001439226D0(void*, void*);   // 0x00000001439226D0
int sub_0000000143922B30(void*);   // 0x0000000143922B30

// 0x0000000143921F50
void sub_0000000143921F50(Object_143921F50* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_0000000143922B30(&pArg1->n08);
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        sub_00000001431EFF90(pArg2, ((Object_143921F50_1*)sub_00000001439226D0(&pArg1->n08, (void*)(long long)nLocal2))->f00);
    }
}
