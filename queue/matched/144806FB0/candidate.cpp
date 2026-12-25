// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448071D0;
struct Object_144809B60;
struct Object_144806FB0;
struct Object_144806FB0_1;
struct Object_144809B60
{
    Object_144809B60(void*&&, Object_144806FB0*&&, void*, void*, void*, void*);   // 0x0000000144809B60
    Object_144809B60(const Object_144809B60&);
    void* _unk0x00[9];
};
struct Object_144806FB0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
};
struct Object_144806FB0_1
{
    long long _unk0x00[5];
};

extern char g_0000000148FAD6F4[];   // 0x0000000148FAD6F4
extern char g_0000000148FAD6F5[];   // 0x0000000148FAD6F5
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000144807150(Object_1448071D0*, void*, int, int);   // 0x0000000144807150
void sub_00000001448071D0(Object_1448071D0*);   // 0x00000001448071D0
void sub_0000000144807D60(void*, Object_144809B60);   // 0x0000000144807D60
// iblis: differs an object is passed by value
void sub_000000014480BC90(void*);   // 0x000000014480BC90
void* sub_000000014480BEE0(void*);   // 0x000000014480BEE0
int sub_0000000144A46790(void*, void*, void*, int);   // 0x0000000144A46790

// 0x0000000144806FB0
void sub_0000000144806FB0(Object_144806FB0* pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (!nArg3)
    {
        LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CProfanityFilterHandler.cpp", 167, "-- CProfanityFilterHandler::OnFilterLoad - success");
        sub_000000014033ABD0(&pArg1->n50, 1);
        return;
    }
    void* pLocal1 = sub_000000014480BEE0(&pArg1->n40);
    int nLocal2 = nArg2;
    Object_144806FB0_1 tLocal3;
    sub_0000000144807D60(&tLocal3, Object_144809B60((void*)((void*)sub_0000000144807150), +pArg1, pArg4, &nArg2, g_0000000148FAD6F4, g_0000000148FAD6F5));
    int nLocal4 = sub_0000000144A46790(pLocal1, pArg4, &tLocal3, nLocal2);
    sub_000000014480BC90(&tLocal3);
    if (!nLocal4)
    {
        LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CProfanityFilterHandler.cpp", 197, "-- CProfanityFilterHandler::OnFilterLoad - invalid token");
        sub_00000001448071D0((Object_1448071D0*)pArg1);
    }
}
