// Starting point from Iblis-2R, Release 0x1414699C0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

struct Obj_1414699C0 { char pad[0xD0]; const char* pName; unsigned long long nNameLength; };
struct String_1414699C0 { char aStorage[0x20]; };

// 0x0000000145798FF0
String_1414699C0* sub_0000000145798FF0(const Obj_1414699C0* pObj, String_1414699C0* pResult)
{
    sub_00000001403353E0((String_1400357E0*)pResult, (const char*)pObj->pName, pObj->nNameLength);
    return pResult;
}
