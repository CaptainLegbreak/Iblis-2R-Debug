// Starting point from Iblis-2R, Release 0x140288C20 (another build of the same source): right about what the function does, not about Debug's exact form.

struct Unit;struct Property{int id,layer,min,max;};
int sub_0000000140287710(void*,int,int);
int ITEMMODS_AddPropertyToItemStatList(unsigned char,void*,Unit*,Unit*,const Property*,int,unsigned short,unsigned short,int,int,int); // 0x0000000140B207F0
using PhysicalAdd=int(*)(unsigned char,unsigned short,Unit*,Unit*,const Property*,int,unsigned short,unsigned short,int,int,int);
// Complete primary ItemMods.cpp2191 PropertyFunc10. Non-original Win64 ignoredslot physicalushort view preserves actual computed packedskill low16DX; native leaves that value inDX before full eleven-slot AddProperty call. Canonical unusedpointer declaration retained; full currentcallee audit proves slotnotconsumed. No original type/meaning claimed.
// 0x00000001441FD380
int ITEMMODS_PropertyFunc10(unsigned char version,int type,Unit*unit,Unit*item,const Property*property,int set,unsigned short stat,int layer,int value,int state,int flags,Unit*target){if(!property)return 0;int result=value;if(!value){result=sub_0000000140287710(item,property->min,property->max);if(!result)return 0;}int skillLayer=property->layer%3+8*(property->layer/3);return reinterpret_cast<PhysicalAdd>(ITEMMODS_AddPropertyToItemStatList)(version,static_cast<unsigned short>(skillLayer),unit,item,property,set,stat,static_cast<unsigned short>(skillLayer),result,state,flags);}
