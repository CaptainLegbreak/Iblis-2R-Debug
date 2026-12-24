// Starting point from Iblis-2R, Release 0x140C47CF0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Setting_0000000140098A80;struct Setting_0000000140098BA0;struct Setting_0000000140093760;
Setting_0000000140098A80* sub_0000000140451BE0(); // 0x0000000140451BE0
Setting_0000000140098BA0* sub_0000000140451CB0(); // 0x0000000140451CB0
Setting_0000000140093760* sub_0000000140142770();
struct sub_0000000142A47E70_Pipe;
int sub_0000000142A47E70(sub_0000000142A47E70_Pipe*); // 0x0000000142A47E70
struct Widget{void* virtualTable;const char* name;unsigned char reserved[72];Widget** begin;unsigned long long count;};
Widget* UI_FindDescendantByName(Widget*,const char*); // 0x00000001415B17F0
struct Type{char prefix[0x10];Type* parent;};
Type* sub_00000001415FC1B0(); // 0x00000001415FC1B0
struct Object;
void sub_000000014060C1B0(Object*,unsigned char);
struct sub_0000000140C7B880_Owner;
void sub_0000000143F3F9B0(sub_0000000140C7B880_Owner*); // 0x0000000143F3F9B0
struct VTable{void* slots[11];Type*(*GetType)(Widget*);};
// 0x0000000143F42A60
void sub_0000000143F42A60(Widget* self){*reinterpret_cast<int*>(reinterpret_cast<char*>(self)+0x1E0)=sub_0000000142A47E70(reinterpret_cast<sub_0000000142A47E70_Pipe*>(sub_0000000140451BE0()));*reinterpret_cast<int*>(reinterpret_cast<char*>(self)+0x1E4)=sub_0000000142A47E70(reinterpret_cast<sub_0000000142A47E70_Pipe*>(sub_0000000140451CB0()));auto toggle=UI_FindDescendantByName(self,"TextToSpeechToggle");if(toggle){auto target=sub_00000001415FC1B0();auto type=reinterpret_cast<VTable*>(toggle->virtualTable)->GetType(toggle);while(type){if(type==target){int enabled=sub_0000000142A47E70(reinterpret_cast<sub_0000000142A47E70_Pipe*>(sub_0000000140142770()));sub_000000014060C1B0(reinterpret_cast<Object*>(toggle),enabled!=0);break;}type=type->parent;}}sub_0000000143F3F9B0(reinterpret_cast<sub_0000000140C7B880_Owner*>(self));}
