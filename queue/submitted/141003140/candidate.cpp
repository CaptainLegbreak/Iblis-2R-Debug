// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1410249B0;
struct Object_141003140;
struct Object_141003140
{
    char _unk0x00[0x2F];
    E8 n2F;                             // 0x2F
};

extern unsigned char g_000000014AA2FD59;   // 0x000000014AA2FD59
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000141003140
bool sub_0000000141003140(unsigned char nArg1)
{
    if (g_000000014AA2FD59)
    {
        return nArg1 ? !g_000000014AA2FD59 : true;
    }
    else
    {
        return ((Object_141003140*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350()))->n2F == (E8)1;
    }
}
