// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14483E520;
struct Object_14483E520_1;
struct Object_14483E520_2;
struct Object_14483E520
{
    long long _unk0x00[5];
};
struct Object_14483E520_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14483E520_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001448604C0(void*, void*);   // 0x00000001448604C0
void sub_0000000144BFB900(void*);   // 0x0000000144BFB900
void sub_0000000144BFB950(void*, void*);   // 0x0000000144BFB950

// 0x000000014483E520
void sub_000000014483E520(Object_14483E520_2* pArg1, Object_14483E520_1* pArg2)
{
    LogWrite("\"PresenceRefs\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 893, "Destroying presence subscription");
    Object_14483E520 tLocal1;
    sub_0000000144BFB950(&tLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_00000001448604C0(pLocal2, &tLocal1);
    sub_0000000144BFB900(&tLocal1);
}
