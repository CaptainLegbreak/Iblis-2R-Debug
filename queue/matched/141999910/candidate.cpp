// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141999910;
struct Object_141999910
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x35F];
    unsigned char n360;                     // 0x360
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* GetSaveFile(void*, void*, unsigned char);   // 0x0000000141999A30
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014199B180(void*, void*);   // 0x000000014199B180
void* sub_00000001419FA690(void*, void*);   // 0x00000001419FA690
void* operator new(unsigned long long);   // 0x00000001437D54F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141999910
void* sub_0000000141999910(Object_141999910* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = GetSaveFile(pArg1, pArg2, nArg3);
    if (!pLocal1)
    {
        LogWrite((char const*)"SaveSystem", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp", 89, (char const*)"Created save file %s in container %s", pArg2, sub_000000014033DC20(&pArg1->n00));
        void* pLocal2 = &pArg1->n360;
        void* pLocal3 = operator new(104);
        void* pLocal4 = pLocal3 ? sub_00000001419FA690(pLocal3, pArg2) : nullptr;
        void* pLocal5 = *(void**)sub_000000014199B180(pLocal2, &pLocal4);
        return pLocal5;
    }
    else
        return pLocal1;
}
