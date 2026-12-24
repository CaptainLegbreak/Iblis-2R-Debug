// Starting point from Iblis-2R, Release 0x140622B90 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Type{char prefix[0x10];Type* parent;};
struct Widget{void* virtualTable;const char* name;unsigned char reserved[72];Widget** begin;unsigned long long count;};
Widget* UI_FindDescendantByName(Widget*,const char*); // 0x00000001415B17F0
Type* sub_00000001415D7F60(); // 0x00000001415D7F60
struct Target_0000000140C373F0;
void sub_00000001415D8E20(Target_0000000140C373F0*); // 0x00000001415D8E20
void sub_00000001400648B0(void*,const char*,unsigned long long);
struct VTable{void* slots[11];Type*(*GetType)(Widget*);};
extern "C" unsigned long long __cdecl strlen(const char* sz);
#pragma intrinsic(strlen)
inline unsigned long long Length_140622B90(const char* sz)
{
    return *sz ? strlen(sz) : 0;
}
// 0x00000001416317D0
void sub_00000001416317D0(Widget* owner,const char* text){auto prompt=UI_FindDescendantByName(owner,"Prompt");if(prompt){auto target=sub_00000001415D7F60();auto type=reinterpret_cast<VTable*>(prompt->virtualTable)->GetType(prompt);while(type){if(type==target){sub_00000001400648B0(reinterpret_cast<char*>(prompt)+0x88,text,Length_140622B90(text));sub_00000001415D8E20(reinterpret_cast<Target_0000000140C373F0*>(prompt));return;}type=type->parent;}}}





