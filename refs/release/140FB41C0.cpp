// Starting point from Iblis-2R, Release 0x1404969E0 (another build of the same source): right about what the function does, not about Debug's exact form.

struct Widget{void* virtualTable;const char* name;unsigned char reserved[72];Widget** begin;unsigned long long count;};
Widget* UI_FindDescendantByName(Widget*,const char*); // 0x00000001415B17F0
struct Type_1404969E0{char unknown0[16];Type_1404969E0* pParent;};
Type_1404969E0* sub_00000001405FC760();
struct TypeVtbl_1404969E0{void* slots[11];Type_1404969E0*(*GetType)(Widget*);};
struct Panel_140607800{
    void sub_00000001415D8E20();   // 0x00000001415D8E20
char aUnk00[0x88];char tName[1];};
struct String_1400357E0
{
    String_1400357E0& assign(const char* pText, unsigned long long nLength);
};
struct Text_1404969E0{const char* pData;unsigned long long nSize;};
struct Owner_1404969E0{char unknown0[0x170];Widget* pRoot;};
// 0x0000000140FB41C0
void sub_0000000140FB41C0(Owner_1404969E0* p,const Text_1404969E0* value){if(p->pRoot){Widget* child=UI_FindDescendantByName(p->pRoot,"CommunityLinkButton");if(child){Type_1404969E0* type=sub_00000001405FC760();Type_1404969E0* current=static_cast<TypeVtbl_1404969E0*>(child->virtualTable)->GetType(child);while(current){if(current==type){((String_1400357E0*)(reinterpret_cast<char*>(child)+0x7A0))->assign(value->pData, value->nSize);(reinterpret_cast<Panel_140607800*>(reinterpret_cast<char*>(child)+0x718))->sub_00000001415D8E20();return;}current=current->pParent;}}}}
