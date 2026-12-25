// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D6F20;
struct Object_1439D6F20_1;
struct Object_1439D6F20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1439D6F20_1
{
    char _unk0x00[0xE30];
    unsigned char nE30;                 // 0xE30
};

void sub_00000001439D5F60(void*, int);   // 0x00000001439D5F60
void* sub_00000001439D5FF0(void*);   // 0x00000001439D5FF0
int sub_00000001439D6030(void*, void*, void*);   // 0x00000001439D6030
void* sub_00000001439D6530(int);   // 0x00000001439D6530

// 0x00000001439D6F20
int sub_00000001439D6F20(int nArg1, Object_1439D6F20* pArg2)
{
    Object_1439D6F20_1* pLocal1 = (Object_1439D6F20_1*)sub_00000001439D6530(nArg1);
    if (!pLocal1)
    {
        return 0;
    }
    sub_00000001439D5F60(&pArg2->n00, nArg1);
    void* pLocal2;
    do
    {
        pLocal2 = sub_00000001439D5FF0(&pLocal1->nE30);
        pArg2->p10 = pLocal2;
    } while (!sub_00000001439D6030(&pLocal1->nE30, pArg2, pLocal2));
    return 1;
}
