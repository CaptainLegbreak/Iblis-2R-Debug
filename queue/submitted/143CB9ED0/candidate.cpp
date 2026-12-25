// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143CB9ED0;
struct Object_143CB9ED0_1;
struct Object_143CBD840;
struct Object_143CBE7F0;
struct Object_143CC3B90;
struct Object_143CB9ED0_1
{
    char _unk0x00[0x70];
};
struct Object_143CB9ED0
{
    char _unk0x00[0x18];
    Object_143CBD840* p18;                  // 0x18
};
struct Object_143CBE7F0
{
    char _unk0x00[0x90];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143CBACA0();   // 0x0000000143CBACA0
void sub_0000000143CBD840(Object_143CBD840*, void*, void*);   // 0x0000000143CBD840
void* sub_0000000143CBE320(void*);   // 0x0000000143CBE320
void* sub_0000000143CBE7F0(Object_143CBE7F0*, void*, void*, void*, void**, void*);   // 0x0000000143CBE7F0
void* sub_0000000143CBF880(void*);   // 0x0000000143CBF880
float sub_0000000143CBF8F0(void*);   // 0x0000000143CBF8F0
void sub_0000000143CBFE80(void*);   // 0x0000000143CBFE80
void* sub_0000000143CC3B90(Object_143CC3B90*, LootFilterString*);   // 0x0000000143CC3B90
void* sub_0000000143CC3C80(void*, void*);   // 0x0000000143CC3C80
void* sub_0000000143CC3CD0(void*);   // 0x0000000143CC3CD0
void* sub_0000000143CC67B0(void*, void*);   // 0x0000000143CC67B0

// 0x0000000143CB9ED0
void sub_0000000143CB9ED0(Object_143CB9ED0* pArg1, void* pArg2, LootFilterString* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000143CBACA0();
    Object_143CBE7F0 tLocal2;
    sub_0000000143CBE7F0(&tLocal2, pArg1, pArg2, pArg3, &pLocal1, sub_0000000143CBE320(pArg4));
    LogWrite((char const*)"s_genericResourceHeader", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientGenericResourceService.cpp", 222, (char const*)"Emitting server request for resource %s:%s", sub_000000014033DC20(pArg2), sub_00000001403975D0(pArg3) ? (void*)"<default key>" : sub_000000014033DC20(pArg3));
    Object_143CB9ED0_1 tLocal3;
    sub_0000000143CBF880(&tLocal3);
    sub_0000000143CC3C80(&tLocal3, pLocal1);
    Object_143CC3B90* pLocal4 = (Object_143CC3B90*)sub_0000000143CC3CD0(&tLocal3);
    sub_0000000143CC67B0(pLocal4, pArg2);
    sub_0000000143CC3B90(pLocal4, pArg3);
    Object_143CBD840* pLocal5 = pArg1->p18;
    sub_0000000143CBD840(pLocal5, &tLocal3, &tLocal2);
    sub_0000000143CBFE80(&tLocal3);
    sub_0000000143CBF8F0(&tLocal2);
}
