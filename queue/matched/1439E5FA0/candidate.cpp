// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E68D0;
struct ProfilerContext;
struct Object_1439E5FA0;
struct Object_1439E5FA0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                  // 0xD0
};

namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void sub_00000001439E68D0(Object_1439E68D0*);   // 0x00000001439E68D0
void sub_00000001439E7D20(void*);   // 0x00000001439E7D20

// 0x00000001439E5FA0
void sub_00000001439E5FA0()
{
    Object_1439E5FA0* pLocal1 = (Object_1439E5FA0*)tracy::GetProfiler();
    sub_00000001439E68D0((Object_1439E68D0*)(&pLocal1->nA0));
    sub_00000001439E7D20(&pLocal1->nD0);
}
