// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050E6B0;
struct Object_14050EAE0;
struct Object_14050EDA0;
struct Object_14050EDA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern Object_14050EAE0* g_0000000149D808B0;   // 0x0000000149D808B0
void* sub_000000014050E6B0(Object_14050E6B0*);   // 0x000000014050E6B0
void sub_000000014050EAE0();   // 0x000000014050EAE0

// 0x000000014050EDA0
void sub_000000014050EDA0()
{
    Object_14050EDA0* pLocal1 = (Object_14050EDA0*)g_0000000149D808B0;
    while (pLocal1)
    {
        pLocal1->p08 = sub_000000014050E6B0((Object_14050E6B0*)pLocal1->p08);
        pLocal1 = (Object_14050EDA0*)pLocal1->p10;
    }
    sub_000000014050EAE0();
}
