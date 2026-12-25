typedef void (*Free_00000001405A5060)(void* pMemory, int nFlags);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void* pMemory, int nFlags);

inline void FreeMemory_1408C2D70(void* pMemory)
{
    if (g_0000000141CF8068)
        g_0000000141CF8068(pMemory, 0);
    else
        sub_0000000140771F10(pMemory, 0);
}

// Frees an owned block and clears the pointer to it.
void FreeAndClearA_1408C2D70(void*& pData);   // 0x0000000142DDE360
void FreeAndClearB_1408C2D70(void*& pData);   // 0x0000000142DDE260
void FreeAndClearC_1408C2D70(void*& pData);   // 0x0000000141BCD7E0
void FreeAndClearD_1408C2D70(void*& pData);   // 0x0000000142DDE300

struct Object_1408C2D70
{
    const void* pVtbl;                      // 0x00
    char pad08[0x20];
    void* pFirst;                           // 0x28
    char pad30[8];
    char aArray[0x10];                      // 0x38
    void* pSecond;                          // 0x48
    char pad50[0x10];
    void* pThird;                           // 0x60
    char pad68[8];
    void* pFourth;                          // 0x70
};

extern const char g_0000000147A85718[];   // 0x0000000147A85718
void sub_0000000142DF3770(void* pObject);   // 0x0000000142DF3770
struct Array_1408CE0D0;
void sub_0000000142DDE340(Array_1408CE0D0* pArray);   // 0x0000000142DDE340

// Destructor: closes the object, then frees its four blocks (last first, clearing the pointers) and the array at 0x38.
// 0x0000000142DE1330
void sub_0000000142DE1330(Object_1408C2D70* pObject)
{
    pObject->pVtbl = g_0000000147A85718;
    sub_0000000142DF3770(pObject);
    FreeAndClearA_1408C2D70(pObject->pFourth);
    FreeAndClearB_1408C2D70(pObject->pThird);
    FreeAndClearC_1408C2D70(pObject->pSecond);
    sub_0000000142DDE340(reinterpret_cast<Array_1408CE0D0*>(pObject->aArray));
    FreeAndClearD_1408C2D70(pObject->pFirst);
}
