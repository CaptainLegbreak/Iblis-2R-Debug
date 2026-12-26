// iblis: std:c++17
struct Object_1439E45A0
{
    Object_1439E45A0(void*);   // 0x00000001439E45A0
    ~Object_1439E45A0();   // 0x00000001439E4D10
    void* p00[6];
};
void* sub_00000001439E05A0();   // 0x00000001439E05A0
// iblis: differs the types it is used with here
// 0x00000001439E06A0
Object_1439E45A0& sub_00000001439E06A0()
{
    static thread_local Object_1439E45A0 s_t{ sub_00000001439E05A0() };
    return s_t;
}
