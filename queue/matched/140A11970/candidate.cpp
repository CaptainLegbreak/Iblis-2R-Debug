// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef float (*Fn_140A11970)(void*, void*);
struct JsonValue;
struct JsonValue
{
    bool HasMember(char const*);   // 0x0000000140A20170
};

// 0x0000000140A11970
float sub_0000000140A11970(JsonValue* pArg1, void* pArg2, Fn_140A11970 pArg3, float fArg4, unsigned char* pArg5)
{
    if (pArg1->HasMember((char const*)pArg2))
    {
        *pArg5 = 1;
        return pArg3(pArg1, pArg2);
    }
    return fArg4;
}
