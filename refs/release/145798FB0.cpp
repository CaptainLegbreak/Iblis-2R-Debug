// Starting point from Iblis-2R, Release 0x1412D98C0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Obj { char pad[0x30]; const void* data; unsigned long long size; };
struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

// 0x0000000145798FB0
void* sub_0000000145798FB0(Obj* o, void* out)
{
    sub_00000001403353E0((String_1400357E0*)out, (const char*)o->data, o->size);
    return out;
}
