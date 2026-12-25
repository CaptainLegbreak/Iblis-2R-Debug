// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A33390;
struct Object_142A33390_1;
struct Object_142A33390_1
{
    virtual void* Slot0(int);
};
struct Object_142A33390
{
    char _unk0x00[0x728];
    unsigned char n728;                     // 0x728
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
int bcGetRefCount(void*);   // 0x0000000142A28270

// 0x0000000142A33390
void sub_0000000142A33390(Object_142A33390* pArg1, Object_142A33390_1* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n728);
    if (!bcGetRefCount(pArg2))
    {
        Object_142A33390_1* pLocal2 = pArg2;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
    }
    sub_0000000141066960(&pLocal1);
}
