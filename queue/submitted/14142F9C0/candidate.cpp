// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14142F8D0_1;
struct Object_142B65DB0_1;
struct Object_14142F9C0;
struct Object_14142F9C0
{
    long long _unk0x00[45];
};

extern Object_14142F8D0_1 g_000000014AAC3390[];   // 0x000000014AAC3390
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void sub_0000000142B65DB0(void*, Object_142B65DB0_1*);   // 0x0000000142B65DB0

// 0x000000014142F9C0
void sub_000000014142F9C0()
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        void* pLocal2 = (Object_14142F9C0*)g_000000014AAC3390 + nLocal1;
        void* pLocal3 = sub_0000000142B63A00();
        sub_0000000142B65DB0(pLocal3, (Object_142B65DB0_1*)pLocal2);
    }
}
