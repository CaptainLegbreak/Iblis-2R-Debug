// True when 0x14015F100 finds nothing.

void* sub_000000014088C800(void* pObject);   // 0x000000014088C800

// 0x000000014088ADE0
bool sub_000000014088ADE0(void* pObject)
{
    return sub_000000014088C800(pObject) == nullptr;
}
