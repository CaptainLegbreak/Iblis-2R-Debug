struct Exception_140751440
{
    void* vtbl;
    const char* szWhat;
    const char* sub_00000001405941E0() const;
};

// 0x00000001405941E0
const char* Exception_140751440::sub_00000001405941E0() const
{
    return szWhat ? szWhat : "unknown exception";
}
