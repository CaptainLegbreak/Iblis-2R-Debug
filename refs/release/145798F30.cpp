// Starting point from Iblis-2R, Release 0x141469960 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

struct Obj_141469960 { char pad[0x80]; const char* pName; unsigned long long nNameLength; };
struct String_141469960 { char aStorage[0x20]; };

// 0x0000000145798F30
String_141469960* sub_0000000145798F30(const Obj_141469960* pObj, String_141469960* pResult)
{
    sub_00000001403353E0((String_1400357E0*)pResult, (const char*)pObj->pName, pObj->nNameLength);
    return pResult;
}
