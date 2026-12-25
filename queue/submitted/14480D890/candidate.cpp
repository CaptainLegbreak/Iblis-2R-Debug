// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14480D890;
struct Object_14480D890_1;
struct Object_14480D890_2;
struct Object_14480D890_3;
struct Object_14480D890_4;
struct Object_14480D890_5;
struct Object_14480D890
{
    unsigned char n00;                  // 0x00
};
struct Object_14480D890_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
};
struct Object_14480D890_2
{
    void* p00;                          // 0x00
};
struct Object_14480D890_3
{
    void* _unk0x00[2];
};
struct Object_14480D890_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14480D890_5
{
    long long _unk0x00[1];
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000144808300(void*, void*, void*);   // 0x0000000144808300
bool sub_0000000144808360(void*, void*);   // 0x0000000144808360
bool sub_000000014480D7A0(void*);   // 0x000000014480D7A0
void sub_000000014480DB70(void*);   // 0x000000014480DB70

// 0x000000014480D890
void sub_000000014480D890(Object_14480D890_1* pArg1)
{
    if (!sub_000000014480D7A0(pArg1))
    {
        return;
    }
    void* pLocal1;
    if (sub_0000000144808360(sub_00000001408A7800(&pLocal1), &((Object_14480D890*)(&pArg1->p30))->n00))
    {
        LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\include\\Common\\Timer.h", 51, "Timer expired, triggering callback...");
        sub_000000014038C0B0(&pArg1->n08);
        if (pArg1->n40)
        {
            Object_14480D890_3 tLocal2;
            void* pLocal3;
            *(Object_14480D890_5*)&pArg1->p30 = *(Object_14480D890_5*)&((Object_14480D890_2*)sub_0000000144808300(&tLocal2, sub_00000001408A7800(&pLocal3), &((Object_14480D890_4*)(&pArg1->n38))->n00))->p00;
            return;
        }
        sub_000000014480DB70(pArg1);
    }
}
