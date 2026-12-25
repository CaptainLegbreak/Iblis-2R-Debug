// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AEE90;
struct Object_1439AEE90_1;
struct Object_1439AEE90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    Object_1439AEE90* p30;                  // 0x30
    char _unk0x38[0x18];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};
struct Object_1439AEE90
{
    virtual void* Slot0(int);
};

void sub_0000000140886B70(void*);   // 0x0000000140886B70
int sub_000000014395F830(void*);   // 0x000000014395F830
void sub_000000014399C260(void*);   // 0x000000014399C260

// 0x00000001439AEE90
void sub_00000001439AEE90(Object_1439AEE90_1* pArg1)
{
    Object_1439AEE90* pLocal1 = pArg1->p30;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    sub_000000014395F830(&pArg1->n78);
    sub_0000000140886B70(&pArg1->n50);
    sub_000000014399C260(&pArg1->n00);
}
