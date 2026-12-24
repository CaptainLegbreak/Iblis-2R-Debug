extern "C" int __cdecl _Tolower(int nChar, const void* pCtype);

class sub_000000014088AB60_Ctype
{
public:
    char Convert(char ch) const;

    char m_pad[0x10];
    char m_ctype[0x20];
};

// 0x000000014088AB60
char sub_000000014088AB60_Ctype::Convert(char ch) const
{
    return (char)_Tolower((unsigned char)ch, &m_ctype);
}
