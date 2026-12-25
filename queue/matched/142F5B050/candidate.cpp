// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Mesh;
struct Object_142F5B050;
struct Object_142F5B050_1;
struct Object_142F5B050_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
};
struct Object_142F5B050
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};
struct Mesh
{
    void Destroy();   // 0x0000000143034B40
};

void* sub_00000001414D2B50(void*);   // 0x00000001414D2B50
void* sub_00000001414D4F00(void*);   // 0x00000001414D4F00
void* sub_0000000142F63830(void*);   // 0x0000000142F63830
void sub_0000000142F638B0(void*);   // 0x0000000142F638B0
void sub_0000000142F63970(void*);   // 0x0000000142F63970
void* sub_0000000142F63A60(void*);   // 0x0000000142F63A60
void sub_0000000143034B10(void*);   // 0x0000000143034B10

// 0x0000000142F5B050
void sub_0000000142F5B050(Object_142F5B050* pArg1)
{
    void* pLocal1 = &pArg1->n290;
    Object_142F5B050_1* pLocal2 = (Object_142F5B050_1*)sub_00000001414D2B50(pLocal1);
    for (Object_142F5B050_1* pLocal3 = (Object_142F5B050_1*)sub_00000001414D4F00(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142F5B050_1* pLocal4 = pLocal2;
        void* pLocal5 = &pLocal4->n08;
        Mesh** pLocal6 = (Mesh**)sub_0000000142F63830(pLocal5);
        for (Mesh** pLocal7 = (Mesh**)sub_0000000142F63A60(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Mesh** pLocal8 = pLocal6;
            (*pLocal8)->Destroy();
            sub_0000000143034B10(*pLocal8);
        }
        sub_0000000142F638B0(&pLocal4->n08);
    }
    sub_0000000142F63970(&pArg1->n290);
}
