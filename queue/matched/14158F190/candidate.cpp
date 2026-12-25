// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041CE20_1;
struct Object_14158F190;
struct Object_14158F190
{
    float f00;                          // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
};

extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
void* sub_000000014041CE20(Object_14041CE20_1*, float);   // 0x000000014041CE20
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
float GetScale_14019F160();   // 0x000000014158F060

// 0x000000014158F190
void* sub_000000014158F190()
{
    Object_14158F190 tLocal1;
    if (g_000000014AAE1FC8)
    {
        tLocal1.f00 = GetScale_14019F160();
        tLocal1.p18 = sub_000000014069E4D0(g_000000014AAE1FC8, &tLocal1.n28);
        tLocal1.p20 = sub_000000014041CE20((Object_14041CE20_1*)tLocal1.p18, tLocal1.f00);
        tLocal1.p10 = tLocal1.p20;
    }
    else
    {
        tLocal1.n04 = 0;
        tLocal1.n08 = 0;
        tLocal1.p10 = (void*)(*(long long*)((char*)&tLocal1 + 4));
    }
    return tLocal1.p10;
}
