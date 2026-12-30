// Source/D2Render/shadow_pass.cpp
// D2R 91923 Debug - 140 functions, 71,937 bytes
//
// STATUS: stub - addresses and sizes only, no reconstruction yet

// 0x0000000142F70BB0
// DirectLightShadows::Render - 1006 bytes
// void __cdecl DirectLightShadows::Render(struct RenderTask::Frame &,class Camera *,enum RenderPass::PassId,class bcSpan<struct DrawCall const >)
//   line 646 of shadow_pass.cpp

// 0x0000000142F70FB0
// DirectLightShadows::RenderVFX - 1272 bytes
// void __cdecl DirectLightShadows::RenderVFX(struct RenderTask::Frame &,class Camera *)
//   line 693 of shadow_pass.cpp

// 0x0000000142F714B0
// sub_0000000142F714B0 - 278 bytes
// void __cdecl DirectLightShadows::UpdateMatrices(const struct FrameSettings *,class entt::basic_registry<enum entt::entity> *,class Camera *,class blz::optional<class blz::tuple<struct bcVec3,struct bcVec3> > &)
//   line 594 of shadow_pass.cpp

// 0x0000000142F715D0
// sub_0000000142F715D0 - 6689 bytes
// void __cdecl DirectLightShadows::UpdateMatrices(const struct FrameSettings *,struct bcMtx44 &,class Camera *,class blz::optional<class blz::tuple<struct bcVec3,struct bcVec3> > &,bool)
//   line 313 of shadow_pass.cpp

// 0x0000000142F73000
// sub_0000000142F73000 - 317 bytes

// 0x0000000142F73170
// NegativeDirectLightShadows::UpdateMatrices - 124 bytes
// void __cdecl NegativeDirectLightShadows::UpdateMatrices(const struct FrameSettings *,class entt::basic_registry<enum entt::entity> *,class Camera *,class blz::optional<class blz::tuple<struct bcVec3,struct bcVec3> > &)
//   line 635 of shadow_pass.cpp

// 0x0000000142F73200
// sub_0000000142F73200 - 1221 bytes

// 0x0000000142F736D0
// sub_0000000142F736D0 - 261 bytes

// 0x0000000142F737E0
// SpotLightShadows::Render - 1628 bytes
// void __cdecl SpotLightShadows::Render(struct RenderTask::Frame &,class Camera *)
//   line 935 of shadow_pass.cpp

// 0x0000000142F73E50
// sub_0000000142F73E50 - 115 bytes

// 0x0000000142F73ED0
// sub_0000000142F73ED0 - 94 bytes

// 0x0000000142F73F40
// SpotLightShadows::UpdateMatricesAndDrawLists - 1605 bytes
// void __cdecl SpotLightShadows::UpdateMatricesAndDrawLists(const struct FrameSettings *,struct RenderTask::Frame &,class Camera *)
//   line 1203 of shadow_pass.cpp
//   line 1268 of shadow_pass.cpp: "GatherModelDrawCalls"
//   line 1312 of shadow_pass.cpp: "GatherModelDrawCalls"

// 0x0000000142F74590
// SpotLightShadows::CopyDebugSurfaces - 1243 bytes
// void __cdecl SpotLightShadows::CopyDebugSurfaces(struct RenderTask::Frame &)
//   line 837 of shadow_pass.cpp

// 0x0000000142F74A80
// sub_0000000142F74A80 - 52 bytes

// 0x0000000142F74AC0
// sub_0000000142F74AC0 - 52 bytes

// 0x0000000142F74B00
// sub_0000000142F74B00 - 314 bytes

// 0x0000000142F74C40
// SpotLightShadows::DrawStaticShadowMaps - 1277 bytes
// void __cdecl SpotLightShadows::DrawStaticShadowMaps(struct RenderTask::Frame &,class Camera *)
//   line 752 of shadow_pass.cpp

// 0x0000000142F75150
// SpotLightShadows::CopyMaps - 581 bytes
// void __cdecl SpotLightShadows::CopyMaps(struct RenderTask::Frame &,struct Surface &)
//   line 809 of shadow_pass.cpp

// 0x0000000142F753A0
// sub_0000000142F753A0 - 3703 bytes

// 0x0000000142F76220
// sub_0000000142F76220 - 843 bytes

// 0x0000000142F76580
// sub_0000000142F76580 - 99 bytes

// 0x0000000142F765F0
// OmniShadows::UpdateMatricesAndDrawLists - 637 bytes
// void __cdecl OmniShadows::UpdateMatricesAndDrawLists(const struct FrameSettings *,struct RenderTask::Frame &,class Camera *)
//   line 1441 of shadow_pass.cpp
//   line 1468 of shadow_pass.cpp: "GatherModelDrawCalls"

// 0x0000000142F76880
// OmniShadows::Render - 1455 bytes
// void __cdecl OmniShadows::Render(struct RenderTask::Frame &,class Camera *)
//   line 1501 of shadow_pass.cpp

// 0x0000000142F76E40
// OmniShadows::ProcessMatricesAndDrawLists - 1420 bytes
// void __cdecl OmniShadows::ProcessMatricesAndDrawLists(const struct TransformComponent &,const struct UnitLightComponent &)
//   line 1390 of shadow_pass.cpp

// 0x0000000142F773E0
// sub_0000000142F773E0 - 207 bytes

// 0x0000000142F774C0
// sub_0000000142F774C0 - 70 bytes

// 0x0000000142F77510
// ShadowRenderPasses::CollectDirectionalDrawCalls - 629 bytes
// void __cdecl ShadowRenderPasses::CollectDirectionalDrawCalls(const struct FrameSettings *,struct RenderTask::Frame &)
//   line 1584 of shadow_pass.cpp
//   line 1589 of shadow_pass.cpp: "GatherModelDrawCalls"

// 0x0000000142F77790
// ShadowRenderPasses::RenderDirectionalShadows - 454 bytes
// Blizzard: ShadowRenderPasses::RenderDirectionalShadows
//   line 1682 of shadow_pass.cpp: "Shadows"

// 0x0000000142F77960
// ShadowRenderPasses::RenderNegativeSpotOmniShadows - 571 bytes
// Blizzard: ShadowRenderPasses::RenderNegativeSpotOmniShadows
//   line 1703 of shadow_pass.cpp: "Shadows"

// 0x0000000142F77BB0
// ShadowRenderPasses::RenderVFX - 191 bytes
// void __cdecl ShadowRenderPasses::RenderVFX(struct RenderTask::Frame &)
//   line 1726 of shadow_pass.cpp

// 0x0000000142F77C80
// sub_0000000142F77C80 - 137 bytes

// 0x0000000142F77D10
// ShadowRenderPasses::Update - 829 bytes
// void __cdecl ShadowRenderPasses::Update(const struct FrameSettings *,struct RenderTask::Frame &,class entt::basic_registry<enum entt::entity> *,class Camera *,class blz::optional<class blz::tuple<struct bcVec3,struct bcVec3> > &)
//   line 1753 of shadow_pass.cpp

// 0x0000000142F78060
// sub_0000000142F78060 - 1504 bytes

// 0x0000000142F786D0
// sub_0000000142F786D0 - 123 bytes

// 0x0000000142F78760
// sub_0000000142F78760 - 46 bytes

// 0x0000000142F787A0
// sub_0000000142F787A0 - 625 bytes
// class blz::optional<struct blz::array<struct bcVec3,4> > __cdecl ProjectionIntersectsGroundPlane(const struct blz::array<struct bcVec3,4> &,const struct bcVec3 &)
//   line 246 of shadow_pass.cpp

// 0x0000000142F78A20
// sub_0000000142F78A20 - 664 bytes
// class blz::optional<struct blz::array<struct bcVec3,4> > __cdecl ProjectionIntersectsGroundPlane(const struct blz::array<struct bcVec3,4> &,const struct bcVec3 &,const struct bcVec3 &)
//   line 277 of shadow_pass.cpp

// 0x0000000142F78CC0
// sub_0000000142F78CC0 - 296 bytes

// 0x0000000142F78DF0
// sub_0000000142F78DF0 - 157 bytes

// 0x0000000142F7C770
// sub_0000000142F7C770 - 60 bytes

// 0x0000000142F7CBC0
// sub_0000000142F7CBC0 - 46 bytes

// 0x0000000142F7D290
// sub_0000000142F7D290 - 371 bytes

// 0x0000000142F84280
// sub_0000000142F84280 - 43 bytes

// 0x0000000142F842C0
// sub_0000000142F842C0 - 71 bytes

// 0x0000000142F84840
// sub_0000000142F84840 - 339 bytes

// 0x0000000142F849F0
// sub_0000000142F849F0 - 430 bytes

// 0x0000000142F84CE0
// sub_0000000142F84CE0 - 619 bytes

// 0x0000000142F85450
// sub_0000000142F85450 - 192 bytes

// 0x0000000142F85540
// sub_0000000142F85540 - 805 bytes

// 0x0000000142F85930
// sub_0000000142F85930 - 417 bytes

// 0x0000000142F85B40
// sub_0000000142F85B40 - 108 bytes

// 0x0000000142F85BD0
// sub_0000000142F85BD0 - 383 bytes

// 0x0000000142F85F90
// sub_0000000142F85F90 - 369 bytes

// 0x0000000142F86160
// sub_0000000142F86160 - 531 bytes

// 0x0000000142F865D0
// sub_0000000142F865D0 - 61 bytes

// 0x0000000142F86620
// sub_0000000142F86620 - 317 bytes
// Blizzard: GatherStaticDraws
//   line 1016 of shadow_pass.cpp: "GatherModelDrawCalls"
// the same code: 0x0000000142F867B0
//   Blizzard: GatherStaticDraws

// 0x0000000142F89230
// sub_0000000142F89230 - 94 bytes

// 0x0000000142F89360
// sub_0000000142F89360 - 73 bytes

// 0x0000000142F8C110
// sub_0000000142F8C110 - 281 bytes

// 0x0000000142F8C270
// sub_0000000142F8C270 - 369 bytes

// 0x0000000142F8C440
// sub_0000000142F8C440 - 369 bytes

// 0x0000000142F8C610
// sub_0000000142F8C610 - 369 bytes

// 0x0000000142F8C8C0
// sub_0000000142F8C8C0 - 369 bytes

// 0x0000000142F8CA90
// sub_0000000142F8CA90 - 275 bytes

// 0x0000000142F8CD50
// sub_0000000142F8CD50 - 281 bytes

// 0x0000000142F8D170
// sub_0000000142F8D170 - 601 bytes

// 0x0000000142F8D4A0
// sub_0000000142F8D4A0 - 81 bytes

// 0x0000000142F8FCE0
// sub_0000000142F8FCE0 - 138 bytes

// 0x0000000142F90650
// sub_0000000142F90650 - 63 bytes

// 0x0000000142F908D0
// sub_0000000142F908D0 - 1273 bytes

// 0x0000000142F90F10
// sub_0000000142F90F10 - 1206 bytes

// 0x0000000142F91500
// sub_0000000142F91500 - 942 bytes

// 0x0000000142F919A0
// sub_0000000142F919A0 - 1012 bytes

// 0x0000000142F92340
// sub_0000000142F92340 - 1206 bytes

// 0x0000000142F92930
// sub_0000000142F92930 - 1273 bytes

// 0x0000000142F92F70
// sub_0000000142F92F70 - 1206 bytes

// 0x0000000142F93A00
// sub_0000000142F93A00 - 1012 bytes

// 0x0000000142F93F00
// sub_0000000142F93F00 - 942 bytes

// 0x0000000142F943A0
// sub_0000000142F943A0 - 1273 bytes

// 0x0000000142F949E0
// sub_0000000142F949E0 - 1206 bytes

// 0x0000000142F952A0
// sub_0000000142F952A0 - 942 bytes

// 0x0000000142F95740
// sub_0000000142F95740 - 1012 bytes

// 0x0000000142F960E0
// sub_0000000142F960E0 - 1273 bytes

// 0x0000000142F969F0
// sub_0000000142F969F0 - 474 bytes

// 0x0000000142F96C40
// sub_0000000142F96C40 - 334 bytes

// 0x0000000142F96DF0
// sub_0000000142F96DF0 - 469 bytes

// 0x0000000142F97040
// sub_0000000142F97040 - 834 bytes

// 0x0000000142F97900
// sub_0000000142F97900 - 1063 bytes

// 0x0000000142F97E30
// sub_0000000142F97E30 - 527 bytes

// 0x0000000142F98570
// sub_0000000142F98570 - 1063 bytes

// 0x0000000142F98AA0
// sub_0000000142F98AA0 - 730 bytes

// 0x0000000142F98E30
// sub_0000000142F98E30 - 730 bytes

// 0x0000000142F991C0
// sub_0000000142F991C0 - 665 bytes

// 0x0000000142F999A0
// sub_0000000142F999A0 - 730 bytes

// 0x0000000142F99D30
// sub_0000000142F99D30 - 1063 bytes

// 0x0000000142F9A260
// sub_0000000142F9A260 - 527 bytes

// 0x0000000142F9A500
// sub_0000000142F9A500 - 665 bytes

// 0x0000000142F9BB40
// sub_0000000142F9BB40 - 353 bytes

// 0x0000000142F9BD50
// sub_0000000142F9BD50 - 467 bytes

// 0x0000000142F9C120
// sub_0000000142F9C120 - 272 bytes

// 0x0000000142F9C280
// sub_0000000142F9C280 - 306 bytes

// 0x0000000142F9D470
// sub_0000000142F9D470 - 106 bytes

// 0x0000000142F9D500
// sub_0000000142F9D500 - 313 bytes

// 0x0000000142F9D690
// sub_0000000142F9D690 - 62 bytes

// 0x0000000142F9D6E0
// sub_0000000142F9D6E0 - 106 bytes

// 0x0000000142F9D770
// sub_0000000142F9D770 - 371 bytes

// 0x0000000142F9D940
// sub_0000000142F9D940 - 62 bytes

// 0x0000000142F9D990
// sub_0000000142F9D990 - 106 bytes

// 0x0000000142F9DA20
// sub_0000000142F9DA20 - 412 bytes

// 0x0000000142F9DC30
// sub_0000000142F9DC30 - 62 bytes

// 0x0000000142F9DC80
// sub_0000000142F9DC80 - 301 bytes

// 0x0000000142F9DFE0
// sub_0000000142F9DFE0 - 44 bytes

// 0x0000000142F9E020
// sub_0000000142F9E020 - 85 bytes

// 0x0000000142F9E090
// sub_0000000142F9E090 - 20 bytes

// 0x0000000142F9E2D0
// sub_0000000142F9E2D0 - 57 bytes

// 0x0000000142F9E550
// sub_0000000142F9E550 - 57 bytes

// 0x0000000142F9EC80
// sub_0000000142F9EC80 - 74 bytes

// 0x0000000142F9ECE0
// sub_0000000142F9ECE0 - 77 bytes

// 0x0000000142F9ED40
// sub_0000000142F9ED40 - 80 bytes

// 0x0000000142F9EDB0
// sub_0000000142F9EDB0 - 80 bytes

// 0x0000000142F9EE20
// sub_0000000142F9EE20 - 77 bytes

// 0x0000000142F9EE80
// sub_0000000142F9EE80 - 77 bytes

// 0x0000000142F9F0F0
// sub_0000000142F9F0F0 - 46 bytes

// 0x0000000142F9F170
// sub_0000000142F9F170 - 46 bytes

// 0x0000000142F9F570
// sub_0000000142F9F570 - 30 bytes

// 0x0000000142F9F770
// sub_0000000142F9F770 - 57 bytes

// 0x0000000142F9F860
// sub_0000000142F9F860 - 63 bytes

// 0x0000000142F9FBC0
// sub_0000000142F9FBC0 - 75 bytes

// 0x0000000142F9FC70
// sub_0000000142F9FC70 - 75 bytes

// 0x0000000142F9FCF0
// sub_0000000142F9FCF0 - 34 bytes

// 0x0000000142F9FD20
// sub_0000000142F9FD20 - 34 bytes

// 0x0000000142F9FD70
// sub_0000000142F9FD70 - 17 bytes

// 0x0000000142F9FE80
// sub_0000000142F9FE80 - 39 bytes

// 0x0000000142F9FEB0
// sub_0000000142F9FEB0 - 43 bytes

// 0x0000000142F9FEF0
// sub_0000000142F9FEF0 - 43 bytes

// 0x0000000142F9FF30
// sub_0000000142F9FF30 - 17 bytes

// 0x0000000142F9FF70
// sub_0000000142F9FF70 - 17 bytes

// 0x0000000142F9FFD0
// sub_0000000142F9FFD0 - 41 bytes

// 0x0000000142FA0010
// sub_0000000142FA0010 - 41 bytes

// 0x0000000142FA0830
// sub_0000000142FA0830 - 226 bytes
