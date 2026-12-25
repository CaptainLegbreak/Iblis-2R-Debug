// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14327C180;
struct Object_14327C180_1;
struct Object_14327C180_2;
struct Object_14327C180_3;
struct Object_14327C180_4;
struct Object_14327C180_5;
struct Object_14327C180_5
{
    void* _unk0x00[2];
};
struct Object_14327C180_4
{
    void* _unk0x00[2];
};
struct Object_14327C180_3
{
    void* _unk0x00[2];
};
struct Object_14327C180_2
{
    void* _unk0x00[2];
};
struct Object_14327C180
{
    char _unk0x00[0x10];
};
struct Object_14327C180_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_14327C180 at28[1];               // 0x28
};

bool sub_0000000142F01700(void*, void*);   // 0x0000000142F01700
void* sub_0000000142F01750(void*);   // 0x0000000142F01750
void* sub_0000000142F01780(void*);   // 0x0000000142F01780
void* sub_0000000142F01FD0(void*, void*);   // 0x0000000142F01FD0
void* sub_0000000142F02010(void*, void*);   // 0x0000000142F02010
class pmUploadAllocator
{
public:
    static void Destroy(void*, void*);   // 0x000000014327C680
};

// 0x000000014327C180
void sub_000000014327C180(Object_14327C180_1* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        Object_14327C180* pLocal2 = &pArg1->at28[(unsigned long long)nLocal1];
        Object_14327C180* pLocal3 = pLocal2;
        Object_14327C180_2 tLocal4;
        sub_0000000142F01FD0(pLocal3, &tLocal4);
        Object_14327C180_3 tLocal5;
        sub_0000000142F02010(pLocal3, &tLocal5);
        for (; sub_0000000142F01700(&tLocal4, &tLocal5); sub_0000000142F01780(&tLocal4))
        {
            void* pLocal6 = sub_0000000142F01750(&tLocal4);
            pmUploadAllocator::Destroy(pArg1, pLocal6);
        }
    }
    void* pLocal7 = &pArg1->n10;
    Object_14327C180_4 tLocal8;
    sub_0000000142F01FD0(pLocal7, &tLocal8);
    Object_14327C180_5 tLocal9;
    sub_0000000142F02010(pLocal7, &tLocal9);
    for (; sub_0000000142F01700(&tLocal8, &tLocal9); sub_0000000142F01780(&tLocal8))
    {
        void* pLocal10 = sub_0000000142F01750(&tLocal8);
        pmUploadAllocator::Destroy(pArg1, pLocal10);
    }
    pArg1->n20 = 0;
}
