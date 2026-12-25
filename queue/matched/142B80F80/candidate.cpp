// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B80F80;
struct Object_142B80F80_1;
struct Object_142B80F80_2;
struct Object_142B80F80_3;
struct Object_142B80F80_3
{
    char _unk0x00[0x10];
};
struct Object_142B80F80_2
{
    char _unk0x00[0x10];
};
struct Object_142B80F80_1
{
    virtual void* Slot0(void*);
};
struct Object_142B80F80
{
    char _unk0x00[0x262C0];
    unsigned char n262C0;                   // 0x262C0
};

void* sub_0000000142C35F70(void*, void*, void*);   // 0x0000000142C35F70
void* sub_0000000142C7C960(void*, void*);   // 0x0000000142C7C960
void* sub_0000000142CE44B0(void*);   // 0x0000000142CE44B0
void* sub_0000000142CEF470(void*);   // 0x0000000142CEF470

// 0x0000000142B80F80
bool sub_0000000142B80F80(Object_142B80F80* pArg1, void* pArg2, Object_142B80F80_3* pArg3)
{
    void* pLocal1;
    sub_0000000142C7C960(&pLocal1, &pArg2);
    void** pLocal2 = &pLocal1;
    void* pLocal3 = *pLocal2;
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_0000000142CEF470(&pArg1->n262C0);
    void* pLocal6 = sub_0000000142CE44B0(&pArg1->n262C0);
    Object_142B80F80_1** pLocal7 = (Object_142B80F80_1**)sub_0000000142C35F70(pLocal6, pLocal5, pLocal4);
    if ((void*)pLocal7 != (void*)sub_0000000142CEF470(&pArg1->n262C0))
    {
        Object_142B80F80_2 tLocal8;
        *pArg3 = *(Object_142B80F80_3*)(*pLocal7)->Slot0(&tLocal8);
        return true;
    }
    return false;
}
