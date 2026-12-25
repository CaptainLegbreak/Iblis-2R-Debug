// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144802E10;
struct Object_144802E10_1;
struct Object_144802E10_2;
struct Object_144802E10_2
{
    void* _unk0x00[2];
};
struct Object_144802E10_1
{
    void* _unk0x00[2];
};
struct Object_144802E10
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001447F6620(void*, void*);   // 0x00000001447F6620
void* sub_00000001447F6840(void*, unsigned char);   // 0x00000001447F6840
void* sub_00000001447FC330(void*);   // 0x00000001447FC330
void* sub_00000001447FC3C0(void*, void*, void*);   // 0x00000001447FC3C0
bool sub_00000001447FF740(void*);   // 0x00000001447FF740
int sub_0000000144805830(void*, void*);   // 0x0000000144805830

// 0x0000000144802E10
void* sub_0000000144802E10(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001447FF740(pArg3))
    {
        Object_144802E10 tLocal1 = {};
        sub_00000001447F6840(pArg2, tLocal1.n00);
        return pArg2;
    }
    void* pLocal2 = pArg1;
    int nLocal3 = sub_0000000144805830(pLocal2, sub_00000001447FC330(pArg3));
    Object_144802E10_1 tLocal4;
    Object_144802E10_2 tLocal5;
    tLocal5 = *(Object_144802E10_2*)sub_00000001447FC3C0(&tLocal4, pArg1, &nLocal3);
    sub_00000001447F6620(pArg2, &tLocal5);
    return pArg2;
}
