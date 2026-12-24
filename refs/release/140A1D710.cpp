// Starting point from Iblis-2R, Release 0x14027D390 (another build of the same source): right about what the function does, not about Debug's exact form.
// Non-original JSON object/member prefixes and game difficulty values; low48-bit member pointer follows observed RapidJSON representation.
struct JsonValue{unsigned long long data,flags;};struct JsonMember{JsonValue name,value;};struct JsonObject{unsigned count,capacity;unsigned long long members;};struct Context{void* data;};struct Values{unsigned long long normal,nightmare,hell;};
JsonMember** FindMember(JsonObject*,JsonMember**,const void*);
unsigned long long sub_000000014027C0E0(void*,JsonValue*,unsigned long long);
__forceinline JsonValue* FindValue(JsonObject* object,const char* name){JsonMember* output;auto at=*FindMember(object,&output,name);auto end=(JsonMember*)(object->members&0xffffffffffffULL)+object->count;return at!=end?&at->value:nullptr;}
// 0x0000000140A1D710
void sub_0000000140A1D710(Context* context,JsonObject* json,Values* values){auto value=FindValue(json,"normal");if(value)values->normal=sub_000000014027C0E0(context->data,value,values->normal);value=FindValue(json,"nightmare");if(value)values->nightmare=sub_000000014027C0E0(context->data,value,values->nightmare);value=FindValue(json,"hell");if(value)values->hell=sub_000000014027C0E0(context->data,value,values->hell);}


