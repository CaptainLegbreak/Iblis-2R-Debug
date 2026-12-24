// Starting point from Iblis-2R, Release 0x14144CD70 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef char* va_list;
extern "C" void __cdecl __va_start(va_list*, ...);
void sub_0000000143AB1430(void* pMemory);   // 0x0000000143AB1430

// A growable array of ints.
struct IntArray_14144CD70
{
    int nCount;                         // 0x00
    int nSign;                          // 0x04
    int nCapacity;                      // 0x08
    char pad0C[0x04];                   // 0x0C
    int* pData;                         // 0x10
};

// Wipes and frees each array in a null-terminated argument list.
// 0x00000001459FC160
void sub_00000001459FC160(IntArray_14144CD70* pArray, ...)
{
    va_list args;
    __va_start(&args, pArray);
    for (IntArray_14144CD70* pCurrent = pArray; pCurrent; pCurrent = *(IntArray_14144CD70**)((args += 8) - 8))
    {
        if (pCurrent->pData)
        {
            for (int i = 0; i < pCurrent->nCount; ++i)
                pCurrent->pData[i] = 0;
            sub_0000000143AB1430(pCurrent->pData);
            pCurrent->pData = 0;
            pCurrent->nCount = 0;
            pCurrent->nSign = 0;
            pCurrent->nCapacity = 0;
        }
    }
}
