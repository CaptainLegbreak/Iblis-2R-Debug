// Whether the header has the attribute "type" (0x141263DF0 finds it by name).

void* sub_0000000143846400(void* pHeader, const char* szName);   // 0x0000000143846400

// 0x0000000143840F10
bool sub_0000000143840F10(void* pHeader)
{
    return sub_0000000143846400(pHeader, "type") != nullptr;
}
