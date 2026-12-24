// Forwards the pointer the object keeps at +0x00 to 0x14122AFB0 (tail call).

struct sub_000000014033A950_Object
{
    void* pValue;                                    // +0x00
};

void sub_000000014033FE80(void* pValue);   // 0x000000014033FE80

// 0x000000014033A950
void sub_000000014033A950(sub_000000014033A950_Object* pObject)
{
    sub_000000014033FE80(pObject->pValue);
}
