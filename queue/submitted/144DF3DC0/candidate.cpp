// The code of 0x0000000144CCA400 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Descriptor_144DF3DC0;
struct Service_144DF3DC0
{
    virtual Descriptor_144DF3DC0* v0();
};
struct Registry_144DF3DC0
{
    virtual void v0();
    virtual void v1();
    virtual Service_144DF3DC0* Find(unsigned int nId);
};
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void sub_0000000144AB7040(void*, unsigned long long, int);   // 0x0000000144AB7040
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144DF3DC0
void sub_0000000144DF3DC0(unsigned int nId)
{
    Service_144DF3DC0* pService = ((Registry_144DF3DC0*)sub_0000000144B0C690())->Find(nId);
    if (!pService)
        return;
    Descriptor_144DF3DC0* pDescriptor = pService->v0();
    if (!pDescriptor)
        return;
    sub_0000000144AB7040(pDescriptor, 0xDBC01A89C0000006, 0);
}
