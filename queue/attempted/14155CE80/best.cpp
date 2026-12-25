// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14155CE80;
struct Object_14155CE80_1;
struct Object_14155CE80
{
    void* _unk0x00[4];
};
struct Object_14155CE80_1
{
    void* _unk0x00[2];
};

extern char g_000000014AADF320[];   // 0x000000014AADF320
extern int g_000000014AADF338;   // 0x000000014AADF338
extern int g_000000014AADF3C4;   // 0x000000014AADF3C4
bool sub_000000014155CF10();   // 0x000000014155CF10
void* GetSoundEngine(void*);   // 0x000000014155D350
void* sub_0000000141560590(void*, void*);   // 0x0000000141560590
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
void* sub_0000000141560DD0(void*, void*);   // 0x0000000141560DD0
void sub_0000000141568690(int);   // 0x0000000141568690
void sub_000000014156A540();   // 0x000000014156A540
void sub_0000000141580690();   // 0x0000000141580690
void sub_00000001419F5290(void*);   // 0x00000001419F5290
void* sub_000000014402FE10();   // 0x000000014402FE10
bool sub_0000000144030050(void*);   // 0x0000000144030050

// 0x000000014155CE80
void sub_000000014155CE80()
{
    if (sub_000000014155CF10())
    {
        sub_00000001419F5290(&g_000000014AADF3C4);
        g_000000014AADF338 = 0;
        sub_0000000141568690(0);
        sub_0000000141580690();
        sub_000000014156A540();
        Object_14155CE80 tLocal1;
        GetSoundEngine(&tLocal1);
        Object_14155CE80_1 tLocal2;
        sub_0000000141560590(&tLocal2, 0);
        sub_0000000141560DD0(g_000000014AADF320, &tLocal2);
        sub_0000000141560CB0(&tLocal2);
        sub_0000000144030050(sub_000000014402FE10());
        sub_0000000141560B90(&tLocal1);
    }
}
