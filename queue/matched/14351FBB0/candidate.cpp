// What 0x14115B130 returns for the object kept at +0x138 and 0, widened to 64 bits.

struct sub_000000014351FBB0_Object
{
    char _unk0x000[0x138];
    void* pTarget;                                   // +0x138
};

unsigned int sub_00000001434EC3C0(void* pTarget, int nValue);   // 0x00000001434EC3C0

// 0x000000014351FBB0
unsigned long long sub_000000014351FBB0(sub_000000014351FBB0_Object* pObject)
{
    return sub_00000001434EC3C0(pObject->pTarget, 0);
}
