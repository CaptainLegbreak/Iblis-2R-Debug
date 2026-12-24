// Runs 0x140A79C60, then 0x140A74100, on the object; always true.

bool sub_0000000141BF85A0(void* pObject);   // 0x0000000141BF85A0
bool sub_0000000141BC8AD0(void* pObject);   // 0x0000000141BC8AD0

// 0x0000000141BF6DB0
bool sub_0000000141BF6DB0(void* pObject)
{
    sub_0000000141BF85A0(pObject);
    sub_0000000141BC8AD0(pObject);
    return true;
}
