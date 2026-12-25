// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct sub_000000014033A950_Object;
struct Object_1434F1800;
struct Object_1434F1800
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

extern char g_000000014B07A190[];   // 0x000000014B07A190
extern char g_000000014B07A1A8[];   // 0x000000014B07A1A8
int sub_0000000142A22320(void*, int);   // 0x0000000142A22320
void* sub_00000001434FCF30(void*, int);   // 0x00000001434FCF30
void sub_00000001434FE690(void*, void*);   // 0x00000001434FE690
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct Value_1434F1800_1
{
    ~Value_1434F1800_1();   // 0x000000014033A950
    void* a00;
};
Value_1434F1800_1 Lock_143E5C680(void*);   // 0x0000000140339D20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001434F1800
void sub_00000001434F1800(Object_1434F1800* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    if (!sub_0000000142A22320(&pArg1->n18, 0))
    {
        if (true)
        {
            LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x9C3, "  deleting file %p", pArg1);
        }
        {
        Value_1434F1800_1 pLocal1 = Lock_143E5C680(g_000000014B07A1A8);
        sub_00000001434FE690(g_000000014B07A190, pArg1);
        }
        void* pLocal2 = pArg1;
        void* pLocal3;
        if (pLocal2)
        {
            pLocal3 = sub_00000001434FCF30(pLocal2, 1);
            return;
        }
        pLocal3 = 0;
    }
}
