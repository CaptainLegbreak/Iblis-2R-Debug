// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140409D20;
struct Object_140409D20
{
    int _unk0x00;
    int n04;                            // 0x04
    void* p08;                          // 0x08
};

extern int g_00000001499557E0;   // 0x00000001499557E0
void* sub_0000000140348800();   // 0x0000000140348800
void sub_00000001410006F0(void*, void*);   // 0x00000001410006F0

// 0x0000000140409D20
int sub_0000000140409D20()
{
    Object_140409D20 tLocal1;
    sub_00000001410006F0(&tLocal1, &tLocal1.n04);
    tLocal1.p08 = sub_0000000140348800();
    return g_00000001499557E0 / 4 * *(int*)((char*)&tLocal1 + 12) / tLocal1.n04;
}
