// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C57EB0;
struct Object_142C57EB0_1;
struct Object_142C57EB0_1
{
    void* p00;                              // 0x00
    Object_142C57EB0* p08;                  // 0x08
};
struct Object_142C57EB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141062D50(void*, void*);   // 0x0000000141062D50
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_0000000142A9AE80(void*);   // 0x0000000142A9AE80
void* sub_0000000142BAEE10(void*);   // 0x0000000142BAEE10
void sub_0000000142CFDC40(void*, void*);   // 0x0000000142CFDC40
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142C57EB0
void* sub_0000000142C57EB0(void* pArg1)
{
    void* pLocal1 = operator new(936);
    Object_142C57EB0* pLocal2 = pLocal1 ? (Object_142C57EB0*)sub_0000000142BAEE10(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_142C57EB0_1 tLocal4;
    sub_0000000142A9AE80(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000142CFDC40(&tLocal4, pLocal3);
    sub_0000000141062D50(pArg1, &tLocal4);
    sub_0000000141066BE0(&tLocal4);
    return pArg1;
}
