// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WinHttpCrackUrl(void*, int, int, void*);
struct Object_144B0B7D0;
struct Object_144B0ADE0;
struct Object_144B0ADE0_1;
struct Object_144B0ADE0_2;
struct Object_144B0ADE0_3;
struct Object_144B0ADE0
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[2];
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
    int _unk0x24;
    void* _unk0x28[9];
};
struct Object_144B0ADE0_1
{
    void* _unk0x00[3];
};
struct Object_144B0ADE0_2
{
    void* _unk0x00[7];
};
struct Object_144B0ADE0_3
{
    long long _unk0x00[7];
};

struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    void* _unk0x00[1];
};
void* Allocator_14337AD30(void*);   // 0x000000014337AD30
void* Part_14337E900(void*, void*, void*);   // 0x000000014337AD40
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void sub_00000001436EB7B0(void*);   // 0x00000001436EB7B0
void sub_00000001436EBFB0(void*, void*);   // 0x00000001436EBFB0
extern "C" void* memset(void*, int, unsigned long long);
void* sub_0000000144A51420(void*, void*, void*, void*);   // 0x0000000144A51420
unsigned char sub_0000000144B0ABE0(void*, void*);   // 0x0000000144B0ABE0
void sub_0000000144B0B560(void*);   // 0x0000000144B0B560
void* sub_0000000144B0B7D0(Object_144B0B7D0*, short, long long);   // 0x0000000144B0B7D0
void* sub_0000000144B0B830(void*);   // 0x0000000144B0B830

// 0x0000000144B0ADE0
unsigned char sub_0000000144B0ADE0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 1;
    Object_144B0ADE0 tLocal2;
    memset(&tLocal2, 0, 104);
    tLocal2.n00 = 104;
    tLocal2.n20 = 0xFFFFFFFF;
    if (WinHttpCrackUrl(sub_00000001433B29D0(pArg1), 0, 0, &tLocal2))
    {
        if (tLocal2.n20 > 0)
        {
            Object_144B0ADE0_1 tLocal3;
            sub_0000000144B0B560(&tLocal3);
            sub_00000001436EBFB0(&tLocal3, (void*)(unsigned long long)(tLocal2.n20 + 1));
            tLocal2.p18 = sub_0000000144B0B830(&tLocal3);
            ++tLocal2.n20;
            WinHttpCrackUrl(sub_00000001433B29D0(pArg1), 0, 0x10000000, &tLocal2);
            Object_144B0ADE0_2 tLocal4;
            unsigned char nLocal5;
            sub_0000000144A51420(&tLocal4, tLocal2.p18, (void*)(unsigned long long)tLocal2.n20, Allocator_14337AD30(&nLocal5));
            if (sub_0000000144B0B7D0((Object_144B0B7D0*)(&tLocal4), 46, 0) == (void*)-1)
            {
                Object_144B0ADE0_3 tLocal6;
                unsigned char nLocal7;
                Part_14337E900(&tLocal6, (void*)L"<local>", Allocator_14337AD30(&nLocal7));
                bool nLocal8 = !sub_0000000144B0ABE0(pArg2, &tLocal6);
                ((Held_14337E900*)(&tLocal6))->Held_14337E900::~Held_14337E900();
                if (nLocal8)
                {
                    nLocal1 = 0;
                }
            }
            else
            {
                if (!sub_0000000144B0ABE0(pArg2, &tLocal4))
                {
                    nLocal1 = 0;
                }
            }
            ((Held_14337E900*)(&tLocal4))->Held_14337E900::~Held_14337E900();
            sub_00000001436EB7B0(&tLocal3);
        }
    }
    else
    {
        nLocal1 = 0;
    }
    if (nLocal1) {}
    return (unsigned char)nLocal1;
}
