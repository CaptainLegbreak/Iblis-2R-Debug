// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ProfilerContext;
struct Object_1439E5F50;
struct Object_1439E5F50
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                  // 0xD0
};

namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void sub_00000001439E6EF0(void*);   // 0x00000001439E6EF0
void* sub_00000001439E70B0(void*);   // 0x00000001439E70B0

// 0x00000001439E5F50
void* sub_00000001439E5F50()
{
    Object_1439E5F50* pLocal1 = (Object_1439E5F50*)tracy::GetProfiler();
    sub_00000001439E6EF0(&pLocal1->nD0);
    return sub_00000001439E70B0(&pLocal1->nA0);
}
