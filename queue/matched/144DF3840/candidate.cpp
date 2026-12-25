// The code of 0x0000000144CCA400 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Descriptor_144DF3840;
struct Service_144DF3840
{
    virtual Descriptor_144DF3840* v0();
};
struct Registry_144DF3840
{
    virtual void v0();
    virtual void v1();
    virtual Service_144DF3840* Find(unsigned int nId);
};
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void sub_0000000144AB7040(void*, unsigned long long, int);   // 0x0000000144AB7040
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144DF3840
void sub_0000000144DF3840(unsigned int nId)
{
    Service_144DF3840* pService = ((Registry_144DF3840*)sub_0000000144B0C690())->Find(nId);
    if (!pService)
        return;
    Descriptor_144DF3840* pDescriptor = pService->v0();
    if (!pDescriptor)
        return;
    sub_0000000144AB7040(pDescriptor, 0xDBC01A89C0000002, 0);
}
