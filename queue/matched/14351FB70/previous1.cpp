struct sub_000000014351FB70_Object
{
    char _unk0x000[0x138];
    void* pTarget;                                   // +0x138
};

unsigned int sub_00000001434EF480(void* pTarget, void* pArg1, void* pArg2, int nMode);   // 0x00000001434EF480

// 0x000000014351FB70
unsigned long long sub_000000014351FB70(sub_000000014351FB70_Object* pObject)
{
    return sub_00000001434EF480(pObject->pTarget, nullptr, nullptr, 1);
}
