// Runs 0x1401DC2C0 on the object, then returns its float at +0x24.

struct sub_000000014068CC60_Object
{
    char _unk0x00[0x24];
    float fField24;                                  // +0x24
};

void sub_000000014068D190(sub_000000014068CC60_Object* pObject);   // 0x000000014068D190

// 0x000000014068CC60
float sub_000000014068CC60(sub_000000014068CC60_Object* pObject)
{
    sub_000000014068D190(pObject);
    return pObject->fField24;
}
