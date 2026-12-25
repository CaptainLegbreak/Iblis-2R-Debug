// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct StringBuffer;
struct String_140753900;
struct Object_1403E1F90;
struct Object_1403E1F90
{
    void* p00;                          // 0x00
};

void PutReserve(StringBuffer&, unsigned long long);   // 0x00000001403CE660
void sub_00000001403CE690(String_140753900*, char);   // 0x00000001403CE690

// 0x00000001403E1F90
bool sub_00000001403E1F90(Object_1403E1F90* pArg1)
{
    PutReserve(*(StringBuffer*)pArg1->p00, 4);
    sub_00000001403CE690((String_140753900*)pArg1->p00, 110);
    sub_00000001403CE690((String_140753900*)pArg1->p00, 117);
    sub_00000001403CE690((String_140753900*)pArg1->p00, 108);
    sub_00000001403CE690((String_140753900*)pArg1->p00, 108);
    return true;
}
