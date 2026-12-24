// Starting point from Iblis-2R, Release 0x141469990 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

struct Obj_141469990 { char pad[0xA8]; const char* pName; unsigned long long nNameLength; };
struct String_141469990 { char aStorage[0x20]; };

// 0x0000000145798F70
String_141469990* sub_0000000145798F70(const Obj_141469990* pObj, String_141469990* pResult)
{
    sub_00000001403353E0((String_1400357E0*)pResult, (const char*)pObj->pName, pObj->nNameLength);
    return pResult;
}
