void sub_0000000141F961A0(void* pObject, bool bValue);   // 0x0000000141F961A0
void sub_0000000141BB0770(void* pObject);   // 0x0000000141BB0770

// 0x0000000141F95590
bool sub_0000000141F95590(char* pObject)
{
    sub_0000000141F961A0(pObject, true);
    sub_0000000141BB0770(pObject + 0x1F8);
    return true;
}
