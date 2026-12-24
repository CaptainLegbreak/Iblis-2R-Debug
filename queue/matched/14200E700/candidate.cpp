struct D2Object140F32840Strc
{
    char pad0x00[0x61];
    bool b61;                           // 0x61
};

struct Object_140F32860
{
    bool Update();   // 0x000000014200E9E0
};

// 0x000000014200E700
bool sub_000000014200E700(D2Object140F32840Strc* pObject)
{
    if (!pObject->b61)
    {
        ((Object_140F32860*)pObject)->Update();
    }
    return true;
}
