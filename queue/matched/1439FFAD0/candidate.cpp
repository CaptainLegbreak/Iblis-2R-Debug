bool sub_00000001439FF220(void* p); // 0x00000001439FF220

struct Obj_141221480 { void* vtbl; char m8[8]; };

// 0x00000001439FFAD0
bool sub_00000001439FFAD0(Obj_141221480* p)
{
    return sub_00000001439FF220(p->m8) != 0;
}
