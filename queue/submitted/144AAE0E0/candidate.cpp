// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AAE0E0;
struct Object_144AAE0E0_1;
struct Object_144AAE0E0_2;
struct Object_144AAE0E0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AAE0E0_1
{
    void* _unk0x00[2];
};
struct Object_144AAE0E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
};

void sub_0000000143665210();   // 0x0000000143665210
int sub_0000000143671C20(void*);   // 0x0000000143671C20
void sub_0000000144AAF520(void*);   // 0x0000000144AAF520
bool sub_0000000144AB2CD0(void*, void*);   // 0x0000000144AB2CD0
void* sub_0000000144AB2EB0(void*);   // 0x0000000144AB2EB0
void* sub_0000000144AB2FA0(void*);   // 0x0000000144AB2FA0
void* sub_0000000144AB6020(void*, void*);   // 0x0000000144AB6020
void sub_0000000144AB6090(void*);   // 0x0000000144AB6090
void* sub_0000000144AB6520(void*, void*);   // 0x0000000144AB6520

// 0x0000000144AAE0E0
bool sub_0000000144AAE0E0(Object_144AAE0E0* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    void* pLocal2;
    sub_0000000144AB6020(pLocal1, &pLocal2);
    Object_144AAE0E0_1 tLocal3;
    void* pLocal4;
    for (; sub_0000000144AB2CD0(&pLocal2, sub_0000000144AB6520(pLocal4 = &pArg1->n08, &tLocal3)); sub_0000000144AB2FA0(&pLocal2))
    {
        sub_0000000144AAF520(&((Object_144AAE0E0_2*)sub_0000000144AB2EB0(&pLocal2))->n08);
    }
    sub_0000000144AB6090(&pArg1->n08);
    int nLocal5 = sub_0000000143671C20(pArg1->p88);
    pArg1->p88 = nullptr;
    sub_0000000143665210();
    return nLocal5 == 0;
}
