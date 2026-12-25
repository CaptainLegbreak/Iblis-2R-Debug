// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DADC70;
struct Object_142DADC70_1;
struct Object_142DADC70
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_142DADC70_1
{
    void* _unk0x00[2];
};

void* sub_0000000142DAB620(void*, void*, void*);   // 0x0000000142DAB620
void sub_0000000142DEDAC0(void*, void*);   // 0x0000000142DEDAC0
void sub_0000000144675A60(void*, void*);   // 0x0000000144675A60

// 0x0000000142DADC70
void sub_0000000142DADC70(Object_142DADC70* pArg1, void* pArg2)
{
    Object_142DADC70_1 tLocal1;
    sub_0000000142DEDAC0(&pArg1->n30, sub_0000000142DAB620(&tLocal1, pArg2, (void*)sub_0000000144675A60));
}
