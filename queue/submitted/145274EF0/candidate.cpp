// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_145274EF0;
struct Object_145274EF0
{
    virtual void Slot0();
    virtual void* Slot1();
    virtual void* Slot2();
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_000000014527A940(void*);   // 0x000000014527A940
void* sub_000000014527BFE0(void*);   // 0x000000014527BFE0
void* sub_000000014527CDD0(void*, void*);   // 0x000000014527CDD0
void* sub_000000014527D0D0(void*, void*);   // 0x000000014527D0D0
void* sub_000000014527D1C0(void*);   // 0x000000014527D1C0

// 0x0000000145274EF0
void sub_0000000145274EF0(void* pArg1, Object_145274EF0** pArg2, long long nArg3)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < nArg3; ++nLocal1)
    {
        void* pLocal2 = sub_000000014527A940(pArg1);
        sub_000000014527CDD0(pLocal2, pArg2[nLocal1]->Slot1());
        sub_000000014527D0D0(pLocal2, pArg2[nLocal1]->Slot2());
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            Object_145127D70 tLocal3;
            sub_0000000145127D70(&tLocal3, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\local_protocol_impl.cpp", 34);
            void* pLocal4 = sub_00000001403BD1A0(&tLocal3.n68, (void*)"Adding Attribute ");
            void* pLocal5 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal4, (void*)nLocal1), (void*)": ");
            void* pLocal6 = sub_000000014527BFE0(pLocal2);
            void* pLocal7 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal5, pLocal6), (void*)"=");
            void* pLocal8 = sub_000000014527D1C0(pLocal2);
            sub_00000001403BD140(pLocal7, pLocal8);
            sub_0000000145127F90((Object_145127F90*)(&tLocal3));
        }
    }
}
