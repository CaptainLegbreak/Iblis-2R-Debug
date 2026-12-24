// Starting point from Iblis-2R, Release 0x140180B80 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc;
struct Unit;
struct Unit_14006C8A0;
struct Room_14006C8A0;
bool sub_000000014023D910(D2UnitStrc*);
Room_14006C8A0*sub_00000001409F3E10(Unit_14006C8A0*); // 0x00000001409F3E10
int sub_0000000140704960(Unit*,int*,int*); // 0x0000000140704960
D2UnitStrc*sub_000000014061BDA0(D2UnitStrc*,int,int,int,int,int,int,int,int); // 0x000000014061BDA0
bool ResolveProjectileAim(D2UnitStrc*,D2UnitStrc*,int,int,int*,int*);
// Inferred ordinary modernAPI role established ONLYfrom complete known RequestAtTarget caller: pathType17+resolvedtarget, actualmissileID/level andtwo coordinateoutputs gate the localmissilerequest. Allsix inputs unchanged; no callee-body inspection/reconstruction or unprovedclobber/purityclaim. Name is not an originalidentity claim.
// Full primaryUI/automap3919 old4C5420, exactmatchedparent1B9060 confirmsfiveactualinputs. Currentpredictiveaim branch is a labelled localversionextension; knownordinaryCUNITtarget result has canonicalRoom-labelledreturn but callerusesactualUnitview asindependentlyverified1B7730. APIs remainopaque.
// 0x0000000140704FD0
D2UnitStrc*sub_0000000140704FD0(D2UnitStrc*u,int missile,int skill,int level,int castId)
{int x,y;D2UnitStrc*target;if(!sub_000000014023D910(u)||!(target=reinterpret_cast<D2UnitStrc*>(sub_00000001409F3E10(reinterpret_cast<Unit_14006C8A0*>(u))))||!ResolveProjectileAim(u,target,missile,level,&x,&y)){if(!sub_0000000140704960(reinterpret_cast<Unit*>(u),&x,&y))return nullptr;}if(!x||!y)return nullptr;return sub_000000014061BDA0(u,missile,x,y,skill,level,castId,0,0);}
