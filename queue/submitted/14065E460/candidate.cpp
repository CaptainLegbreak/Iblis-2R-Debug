// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14065E460;
struct Object_14065E460_1;
struct Object_140680A10;
struct UNIT;
struct Object_14065E460_1
{
    char _unk0x00[0x10];
};
struct Object_14065E460
{
    char _unk0x00[0x38];
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void sub_0000000140488B70(void*);   // 0x0000000140488B70
void* sub_000000014059BAA0(void*, void*);   // 0x000000014059BAA0
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
void* sub_0000000140674D00(void*);   // 0x0000000140674D00
void sub_0000000140678D70(void*);   // 0x0000000140678D70
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_000000014068AC30(void*);   // 0x000000014068AC30
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_0000000142B06BF0(int);   // 0x0000000142B06BF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014065E460
void sub_000000014065E460()
{
    Object_14065E460 tLocal1;
    sub_0000000140674D00(&tLocal1);
    sub_0000000140488B70(&tLocal1);
    if (!sub_000000014068AC30(&tLocal1))
    {
        UNIT* pLocal2 = *(UNIT**)sub_000000014059BAA0(&tLocal1, nullptr);
        void* pLocal3 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        if (pLocal3)
        {
            Object_14065E460_1 tLocal4;
            sub_000000014113DD30(pLocal3, &tLocal4, pLocal2, 1, 0);
            if (sub_000000014067AF70(&tLocal4))
            {
                int nLocal5 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal4));
                if (sub_000000014066A6C0(&nLocal5, g_0000000145C6B138))
                {
                    sub_0000000142B06BF0(nLocal5);
                    sub_0000000140679190(&tLocal4);
                    sub_0000000140678D70(&tLocal1);
                    return;
                }
            }
            sub_0000000140679190(&tLocal4);
        }
        LogWrite((char const*)"UnitPicking", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 351, (char const*)"No HD entity found for unit %d", UNITS_GetUnitId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 351));
    }
    else
        LogWrite((char const*)"UnitPicking", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 355, (char const*)"No unit under cursor (CTRL+SHIFT+D)");
    sub_0000000140678D70(&tLocal1);
}
