// iblis: eh:sc
struct Object_140384120_1;
struct Object_143660E50;
struct Object_143660E50_1;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* a00[2];
};
void* sub_0000000143505070(void*);   // 0x0000000143505070
void* sub_0000000143660E50(Object_143660E50*, Object_143660E50_1*);   // 0x0000000143660E50
struct Smart_1435207E0
{
    Smart_1435207E0();   // 0x0000000143660DC0
    Smart_1435207E0(const Smart_1435207E0&);
    ~Smart_1435207E0();   // 0x0000000143660E30
    void* a00;
};
struct Base_1435207E0
{
    Base_1435207E0(Object_140384120, void*);   // 0x000000014351FE50
    ~Base_1435207E0();   // 0x000000014351FF00
    virtual void Slot0();   // 0x0000000143520FE0
    void* a08[38];
};
struct Class_1435207E0 : Base_1435207E0
{
    virtual void Slot0();   // 0x0000000143520FE0
    Class_1435207E0(Smart_1435207E0 tArg2, Object_140384120_1* pArg3, void* pArg4);
    Smart_1435207E0 m138;
    void* p140;
};

// 0x00000001435207E0
Class_1435207E0::Class_1435207E0(Smart_1435207E0 tArg2, Object_140384120_1* pArg3, void* pArg4)
    : Base_1435207E0(Object_140384120(pArg3), pArg4),
      m138(),
      p140(0)
{
    sub_0000000143660E50((Object_143660E50*)(&m138), (Object_143660E50_1*)sub_0000000143505070(&tArg2));
}
