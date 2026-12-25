// Copy assignment of three strings (0x118 apart), each assigned only when it is not the same object.
struct String_140BBDA90
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    char _unk0x10[0x108];                   // 0x10
};
struct String_1400357E0
{
    String_1400357E0& assign(const char* pText, unsigned long long nLength);
};

struct Record_140BBDA90
{
    String_140BBDA90 tFirst;                // 0x000
    String_140BBDA90 tSecond;               // 0x118
    String_140BBDA90 tThird;                // 0x230
};

void AssignFirst(String_140BBDA90* pThis, const String_140BBDA90* pOther);   // 0x000000014040E400
void AssignThird(String_140BBDA90* pThis, const String_140BBDA90* pOther);   // 0x0000000143D13440

// 0x0000000143DB88E0
Record_140BBDA90* sub_0000000143DB88E0(Record_140BBDA90* pThis, const Record_140BBDA90* pOther)
{
    AssignFirst(&pThis->tFirst, &pOther->tFirst);
    AssignFirst(&pThis->tSecond, &pOther->tSecond);
    AssignThird(&pThis->tThird, &pOther->tThird);
    return pThis;
}
