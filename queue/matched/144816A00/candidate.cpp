// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144816A00;
struct Object_144816A00_1;
struct Object_144816A00_2;
struct Object_144816A00_2
{
    void* _unk0x00[3];
};
struct Object_144816A00_1
{
    void* _unk0x00[3];
};
struct Object_144816A00
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_00000001448110C0(void*, void*);   // 0x00000001448110C0
void* sub_0000000144811120(void*, void*, void*);   // 0x0000000144811120
void* sub_0000000144812150(void*, void*, void*);   // 0x0000000144812150
void* sub_0000000144816670(void*);   // 0x0000000144816670
void* sub_00000001448169A0(void*);   // 0x00000001448169A0
void* sub_0000000144819760(void*, void*, void*, void*);   // 0x0000000144819760
void* sub_000000014481F180(void*, void*);   // 0x000000014481F180
bool sub_000000014481F1E0(void*);   // 0x000000014481F1E0
void* sub_000000014481F5B0(void*, void*, void*);   // 0x000000014481F5B0
void* sub_000000014481F730(void*, void*);   // 0x000000014481F730
void sub_000000014481F9C0(void*);   // 0x000000014481F9C0
void* sub_000000014481FBE0(void*, void*);   // 0x000000014481FBE0

// 0x0000000144816A00
void* sub_0000000144816A00(Object_144816A00* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001448110C0(&nLocal3, sub_000000014481F180(pArg1, &nLocal2));
    sub_000000014481F9C0(pArg1);
    void* pLocal4 = sub_000000014481F730(pArg1, sub_00000001403ED120(&nLocal1, sub_00000001448169A0(pArg3)));
    void** pLocal5 = (void**)sub_000000014481F5B0(pArg1, pLocal4, sub_00000001448169A0(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_144816A00_1 tLocal8;
        sub_0000000144812150(pArg2, sub_0000000144819760(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_000000014481FBE0(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)56, pLocal9);
    void* pLocal11 = sub_0000000144816670(pArg3);
    sub_0000000144811120(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_000000014481F1E0(pArg1))
        pLocal4 = sub_000000014481F730(pArg1, sub_00000001403ED120(&nLocal1, sub_00000001448169A0(pArg3)));
    unsigned char nLocal12 = 1;
    Object_144816A00_2 tLocal13;
    sub_0000000144812150(pArg2, sub_0000000144819760(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
