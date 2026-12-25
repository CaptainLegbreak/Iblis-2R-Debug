// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143A730;
struct Object_141443100;
struct Object_141443100_1;
struct Object_141443100_1
{
    char _unk0x00[0x84];
    float f84;                              // 0x84
};
struct Object_141443100
{
    char _unk0x00[0x84];
    float f84;                              // 0x84
    char _unk0x88[0x10];
};

extern char g_000000014AAC3E48[];   // 0x000000014AAC3E48
void* sub_00000001406E3D00(void*, float, float);   // 0x00000001406E3D00
float sub_000000014143A730(Object_14143A730*, void*);   // 0x000000014143A730
bool sub_0000000141443000(void*);   // 0x0000000141443000
void* sub_000000014144E600(void*, void*);   // 0x000000014144E600
void* sub_00000001414509A0(void*);   // 0x00000001414509A0
void* sub_0000000141450D20(void*);   // 0x0000000141450D20
void* sub_0000000141451A40(void*);   // 0x0000000141451A40

// 0x0000000141443100
int sub_0000000141443100(void* pArg1)
{
    int nLocal1 = -1;
    float fLocal2 = 0.0f;
    void* pLocal3 = pArg1;
    Object_141443100* pLocal4 = (Object_141443100*)sub_00000001414509A0(pLocal3);
    for (Object_141443100* pLocal5 = (Object_141443100*)sub_0000000141450D20(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_141443100* pLocal6 = pLocal4;
        if (sub_0000000141443000(pLocal6))
            fLocal2 += pLocal6->f84;
    }
    void* pLocal7;
    sub_00000001406E3D00(&pLocal7, 0.0f, fLocal2);
    float fLocal8 = sub_000000014143A730((Object_14143A730*)(&pLocal7), g_000000014AAC3E48);
    fLocal2 = 0.0f;
    for (int nLocal9 = 0; (unsigned long long)(long long)nLocal9 < (unsigned long long)sub_0000000141451A40(pArg1); ++nLocal9)
    {
        void* pLocal10;
        if (sub_0000000141443000((pLocal10 = pArg1, sub_000000014144E600(pLocal10, (void*)(long long)nLocal9))))
        {
            void* pLocal11 = pArg1;
            fLocal2 += ((Object_141443100_1*)sub_000000014144E600(pLocal11, (void*)(long long)nLocal9))->f84;
            if (fLocal2 >= fLocal8)
            {
                nLocal1 = nLocal9;
                break;
            }
        }
    }
    return nLocal1;
}
