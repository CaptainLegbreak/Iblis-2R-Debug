extern "C" int __cdecl __std_type_info_compare(const void* pLeft, const void* pRight);
struct TypeInfo_143468C70
{
    void* p00;
    void* m_data;                       // 0x08
};

// 0x0000000143468C70
bool sub_0000000143468C70(TypeInfo_143468C70* pArg1, TypeInfo_143468C70* _Other)
{
    return __std_type_info_compare(&pArg1->m_data, &_Other->m_data) != 0;
}
