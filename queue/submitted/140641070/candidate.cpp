// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140641070;
struct Object_140641070_1;
struct Object_140641070
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_140641070_1
{
    void* _unk0x00[5];
};

void* Insert(void*, void*, void*);   // 0x0000000140644300
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void* LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the result is used here

// 0x0000000140641070
void* sub_0000000140641070_AddEquipmentCode(Object_140641070* pArg1, int nArg2)
{
    if (sub_000000014095E120(3, nArg2) != -1)
    {
        void* pLocal1 = &pArg1->n78;
        Object_140641070_1 tLocal2;
        return Insert(pLocal1, &tLocal2, &nArg2);
    }
    return LogWrite("LootFilterRule", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 201, "Attempted to add an invalid item code to equipment code filter");
}
