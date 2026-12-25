// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Unk_14010F420_UI;
struct Object_14057C070;
struct Object_14057C070
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned short _unk0x06;
    float f08;                          // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* _unk0x18[1];
};

extern int g_0000000149967A00;   // 0x0000000149967A00
extern int g_0000000149DCCFB4;   // 0x0000000149DCCFB4
extern int g_0000000149DCCFB8;   // 0x0000000149DCCFB8
extern int g_0000000149DCCFE4;   // 0x0000000149DCCFE4
extern void* g_0000000149DCCFE8;   // 0x0000000149DCCFE8
// iblis: differs the object is seen here through a placeholder type of this unit
extern int g_0000000149DCCFF0;   // 0x0000000149DCCFF0
extern int g_0000000149DCCFF4;   // 0x0000000149DCCFF4
void sub_000000014057ED50(void*, void*, void*);   // 0x000000014057ED50
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014057C070
void sub_000000014057C070()
{
    g_0000000149DCCFB4 = 0;
    g_0000000149967A00 = -1;
    g_0000000149DCCFE4 = 0;
    Object_14057C070 tLocal1;
    tLocal1.p10 = UISystem::GetPropertyStore();
    tLocal1.n00 = -1;
    sub_000000014057ED50(tLocal1.p10, (void*)0x25D52EF20E4035F9ULL, &tLocal1);
    g_0000000149DCCFF0 = 0;
    g_0000000149DCCFF4 = 0;
    memset(&g_0000000149DCCFB8, 0, 44);
    tLocal1.n04 = 0;
    tLocal1.n05 = 0;
    tLocal1.f08 = 0.0f;
    g_0000000149DCCFE8 = (void*)(*(long long*)((char*)&tLocal1 + 4));
}
