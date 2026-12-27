extern "C" int __cdecl __std_type_info_compare(const void* pLeft, const void* pRight);
struct type_info
{
    void* p00;
    void* m_data;                           // 0x08
};

// 0x0000000143468C70
bool sub_0000000143468C70(type_info* pArg1, type_info* _Other)
{
    return __std_type_info_compare(&pArg1->m_data, &_Other->m_data) != 0;
}
