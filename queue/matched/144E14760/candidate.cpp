// The code of 0x0000000144CCA400 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Descriptor_144E14760;
struct Service_144E14760
{
    virtual Descriptor_144E14760* v0();
};
struct Registry_144E14760
{
    virtual void v0();
    virtual void v1();
    virtual Service_144E14760* Find(unsigned int nId);
};
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void sub_0000000144AB7040(void*, unsigned long long, int);   // 0x0000000144AB7040
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144E14760
void sub_0000000144E14760(unsigned int nId)
{
    Service_144E14760* pService = ((Registry_144E14760*)sub_0000000144B0C690())->Find(nId);
    if (!pService)
        return;
    Descriptor_144E14760* pDescriptor = pService->v0();
    if (!pDescriptor)
        return;
    sub_0000000144AB7040(pDescriptor, 0xC20832AFC0000002, 0);
}
