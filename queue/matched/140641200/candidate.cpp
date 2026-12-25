// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140641200;
struct Object_140641200_1;
struct Object_140641200
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
};
struct Object_140641200_1
{
    void* _unk0x00[5];
};

void* Insert(void*, void*, void*);   // 0x0000000140644300
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void* LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the result is used here

// 0x0000000140641200
void* sub_0000000140641200_AddMiscItemCode(Object_140641200* pArg1, int nArg2)
{
    if (sub_000000014095E120(3, nArg2) != -1)
    {
        void* pLocal1 = &pArg1->nE0;
        Object_140641200_1 tLocal2;
        return Insert(pLocal1, &tLocal2, &nArg2);
    }
    return LogWrite("LootFilterRule", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 238, "Attempted to add an invalid item code to misc item code filter");
}
