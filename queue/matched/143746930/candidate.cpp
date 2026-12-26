extern "C" unsigned long long __stdcall __std_system_error_allocate_message(unsigned long nCode, char** ppText);
struct Message_143746930
{
    char* m_str;                        // 0x00
    unsigned long long m_length;        // 0x08
    Message_143746930(unsigned long nCode);
};

// 0x0000000143746930
Message_143746930::Message_143746930(unsigned long nCode)
    : m_str(nullptr), m_length(__std_system_error_allocate_message(nCode, &m_str))
{
}
