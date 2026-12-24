// Starting point from Iblis-2R, Release 0x14027D4A0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct JsonValue{unsigned long long data,flags;};struct JsonMember{JsonValue name,value;};struct JsonObject{unsigned count,capacity;unsigned long long members;};struct Context{void* data;};struct Values{unsigned long long normal,nightmare,hell;};
struct JsonLoad6730{Context* context;};struct Modes6730{Values expansion,rotw;};
JsonMember** FindMember(JsonObject*,JsonMember**,const void*);
void sub_0000000140A1D710(Context*,JsonObject*,Values*); // 0x0000000140A1D710
// JSON value/object share the observed 16-byte representation; the difficulty parser is passed the member value as its object prefix.
__forceinline JsonValue* FindValue(JsonObject* object,const char* name){JsonMember* output;auto at=*FindMember(object,&output,name);auto end=(JsonMember*)(object->members&0xffffffffffffULL)+object->count;return at!=end?&at->value:nullptr;}
// Non-original minimal JSON representations match the verified difficulty parser's low48-bit member convention.
// 0x0000000140A1F2F0
void sub_0000000140A1F2F0(JsonLoad6730* loader,JsonObject* object,Modes6730* modes){auto value=FindValue(object,"expansion");if(value)sub_0000000140A1D710(loader->context,(JsonObject*)value,&modes->expansion);value=FindValue(object,"rotw");if(value)sub_0000000140A1D710(loader->context,(JsonObject*)value,&modes->rotw);}

