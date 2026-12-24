// Starting point from Iblis-2R, Release 0x1400D03A0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_000000014065A090_Info
{
    char pad00[0xEA];
    unsigned char nStage;                   // 0xEA
};

struct sub_000000014065A090_Object
{
    char pad00[0x0C];
    int nMode;                              // 0x0C
    sub_000000014065A090_Info** ppInfo;     // 0x10
    char pad18[0x5C - 0x18];
    int nTicks;                             // 0x5C
};

void sub_000000014053CA60(sub_000000014065A090_Object* pObject);   // 0x000000014053CA60
void sub_0000000140238090(sub_000000014065A090_Object* pObject);
struct Registry_140244490;
Registry_140244490* Events();   // 0x0000000140A2E750
void Notify(char* pTarget, const void* pEvent);   // 0x00000001403A02E0

// Moves the object from mode 1 to mode 2 once its tick count reaches the stage's (256 ticks per stage) and
// hands it to the list at 0x148 of 0x140244490's record. Always reports success.
// 0x000000014065A090
bool sub_000000014065A090(sub_000000014065A090_Object* pObject)
{
    if (pObject->nMode == 1 && pObject->nTicks == (*pObject->ppInfo)->nStage << 8)
    {
        pObject->nMode = 2;
        pObject->nTicks = 0;
        sub_000000014053CA60(pObject);
        sub_0000000140238090(pObject);
        char* pList = ((char*)Events()) + 0x148;
        sub_000000014065A090_Object* pEntry = pObject;
        Notify(pList, (const void*)((const bool*)&pEntry));   // the registry types the value as bool; here it is the object pointer
    }
    return true;
}
