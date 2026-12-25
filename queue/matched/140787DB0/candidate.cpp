// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140787DB0;
struct Object_140787DB0_1;
struct Object_140787DB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_140787DB0_1
{
    char _unk0x00[0x124];
    E8 n124;                            // 0x124
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001408CF380(void*);   // 0x00000001408CF380
void sub_00000001408CF660();   // 0x00000001408CF660
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140787DB0
void sub_0000000140787DB0(Object_140787DB0* pArg1)
{
    Object_140787DB0_1* pLocal1 = (Object_140787DB0_1*)sub_00000001408CF380(sub_000000014033DC20(&pArg1->n00));
    if (pLocal1 && pLocal1->n124 == (E8)1)
    {
        LogWrite("Bvt", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 289, "Converting from Classic to Expansion: %s", sub_000000014033DC20(&pArg1->n28));
        sub_00000001408CF660();
    }
}
