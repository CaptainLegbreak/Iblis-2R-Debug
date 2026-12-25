struct T { char pad[0x10]; void* field; };
void* sub_0000000140593DE0(void* p);   // 0x0000000140593DE0
T* sub_0000000140591BB0(void* p);   // 0x0000000140591BB0
void sub_00000001405924A0();   // 0x00000001405924A0
// 0x0000000140591AC0
void sub_0000000140591AC0(void* p)
{
    void* q = sub_0000000140593DE0(p);
    if (sub_0000000140591BB0(p)->field == q)
        sub_00000001405924A0();
}
