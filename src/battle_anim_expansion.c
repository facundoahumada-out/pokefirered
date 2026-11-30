// Battle animation code ported from pokeemerald-expansion
// (https://github.com/rh-hideout/pokeemerald-expansion). Generated, then fixed by hand.
#include "global.h"
#include "gflib.h"
#include "battle.h"
#include "battle_anim.h"
#include "battle_interface.h"
#include "decompress.h"
#include "graphics.h"
#include "item_menu_icons.h"
#include "random.h"
#include "scanline_effect.h"
#include "task.h"
#include "trig.h"
#include "util.h"
#include "battle_anim_expansion_compat.h"
#include "constants/battle_anim.h"
#include "constants/moves.h"
#include "constants/rgb.h"
#include "constants/songs.h"

// Defined elsewhere in this project
extern const union AnimCmd sAnim_DragonRageFirePlume[];

// Ported definitions
enum BattlerId GetAnimBattlerId(enum AnimBattler wantedBattler);
void AnimStringWrap_Step(struct Sprite *sprite);
void AnimMissileArc(struct Sprite *sprite);
void AnimMissileArc_Step(struct Sprite *sprite);
extern const union AffineAnimCmd sAffineAnim_TearDrop_0[];
extern const union AffineAnimCmd sAffineAnim_TearDrop_1[];
extern const union AffineAnimCmd *const gAffineAnims_TearDrop[];
extern const union AffineAnimCmd gPunishmentImpactAffineAnimCmd_1[];
extern const union AffineAnimCmd gPunishmentImpactAffineAnimCmd_2[];
extern const union AffineAnimCmd gPunishmentImpactAffineAnimCmd_3[];
extern const union AffineAnimCmd gPunishmentImpactAffineAnimCmd_4[];
extern const union AffineAnimCmd *const gPunishmentImpactAffineAnim[];
extern const union AnimCmd gPunishmentAnimCmd[];
extern const union AnimCmd *const gPunishmentAnim[];
extern const struct SpriteTemplate gPunishmentSpriteTemplate;
extern const struct SpriteTemplate gPunishmentImpactSpriteTemplate;
extern const struct SpriteTemplate gDarkPulseSpriteTemplate;
void AnimPunishment(struct Sprite *sprite);
void AnimBite(struct Sprite *sprite);
void AnimBite_Step1(struct Sprite *sprite);
void AnimBite_Step2(struct Sprite *sprite);
void AnimTearDrop(struct Sprite *sprite);
void AnimTearDrop_Step(struct Sprite *sprite);
extern const union AnimCmd sAnim_DragonBreathFire_0[];
extern const union AnimCmd sAnim_DragonBreathFire_1[];
extern const union AnimCmd *const gAnims_DragonBreathFire[];
extern const union AnimCmd *const gAnims_DragonRageFirePlume[];
extern const union AnimCmd sAnim_DragonRageFire[];
extern const union AnimCmd *const gAnims_DragonRageFire[];
extern const union AffineAnimCmd sAffineAnim_DragonRageFire_0[];
extern const union AffineAnimCmd sAffineAnim_DragonRageFire_1[];
extern const union AffineAnimCmd *const gAffineAnims_DragonRageFire[];
extern const struct SpriteTemplate gDracoMeteorRocksSpriteTemplate;
extern const struct SpriteTemplate gDracoMeteorTailSpriteTemplate;
extern const union AnimCmd gDragonRushAnimCmds[];
extern const union AnimCmd *const gDragonRushAnimTable[];
extern const union AffineAnimCmd gDragonRushAffineanimCmds1[];
extern const union AffineAnimCmd gDragonRushAffineanimCmds2[];
extern const union AffineAnimCmd *const gDragonRushAffineAnimTable[];
extern const struct SpriteTemplate gDragonRushSpriteTemplate;
extern const struct SpriteTemplate gDragonPulseSpriteTemplate;
void AnimDragonRush(struct Sprite *sprite);
void AnimDragonRushStep(struct Sprite *sprite);
void StartDragonFireTranslation(struct Sprite *sprite);
void AnimDragonRageFirePlume(struct Sprite *sprite);
void AnimDragonFireToTarget(struct Sprite *sprite);
void AnimOverheatFlame(struct Sprite *sprite);
void AnimOverheatFlame_Step(struct Sprite *sprite);
void AnimDracoMeteorRock(struct Sprite *sprite);
void AnimDracoMeteorRock_Step(struct Sprite *sprite);
extern const union AffineAnimCmd sFeintAffineZoom[];
extern const union AffineAnimCmd sTrumpCardAffine0[];
extern const union AffineAnimCmd sTrumpCardAffine1[];
extern const union AffineAnimCmd sTrumpCardAffine2[];
extern const union AffineAnimCmd sTrumpCardAffine3[];
extern const union AffineAnimCmd sTrumpCardAffine4[];
extern const union AffineAnimCmd * const sTrumpCardAffineAnims[];
extern const union AffineAnimCmd * const sFeintAffineAnims[];
extern const union AnimCmd sTrumpCardFrame0[];
extern const union AnimCmd sTrumpCardFrame1[];
extern const union AnimCmd sTrumpCardFrame2[];
extern const union AnimCmd sTrumpCardParticleFrame0[];
extern const union AnimCmd sTrumpCardParticleFrame1[];
extern const union AnimCmd sTrumpCardParticleFrame2[];
extern const union AnimCmd * const sTrumpCardAnims[];
extern const union AnimCmd * const sTrumpCardParticleAnims[];
extern const union AffineAnimCmd sAccupressureTurn[];
extern const union AffineAnimCmd sAccupressureStill[];
extern const union AffineAnimCmd * const sAccupressureAffineAnims[];
extern const union AffineAnimCmd sSmallCloundsInit[];
extern const union AffineAnimCmd sSmallCloudsVariant0[];
extern const union AffineAnimCmd sSmallCloudsVariant1[];
extern const union AffineAnimCmd sSmallCloudsVariant2[];
extern const union AffineAnimCmd * const sSmallCloudSpriteAffineAnimTable[];
extern const struct SpriteTemplate gWorrySeedSpriteTemplate;
extern const struct SpriteTemplate gSmallCloudTemplate;
extern const struct SpriteTemplate gAcupressureSpriteTemplate;
extern const struct SpriteTemplate gWringOutHandSpriteTemplate;
extern const struct SpriteTemplate gTrumpCardParticleSpriteTempalte;
extern const struct SpriteTemplate gTrumpCardSpriteTemplate;
extern const struct SpriteTemplate gFeintSwipeSpriteTemplate;
extern const struct SpriteTemplate gFeintZoomSpriteTemplate;
extern const union AnimCmd gPowerAbsorptionOrbAnimCmds[];
extern const union AnimCmd *const gPowerAbsorptionOrbAnimTable[];
extern const union AffineAnimCmd gPowerAbsorptionOrbAffineAnimCmds[];
extern const union AffineAnimCmd *const gPowerAbsorptionOrbAffineAnimTable[];
extern const struct SpriteTemplate gPluckParticleSpriteTemplate;
extern const union AnimCmd gSporeParticleAnimCmds1[];
extern const union AnimCmd gSporeParticleAnimCmds2[];
extern const union AnimCmd *const gSporeParticleAnimTable[];
extern const union AnimCmd gPetalDanceBigFlowerAnimCmds[];
extern const union AnimCmd gPetalDanceSmallFlowerAnimCmds[];
extern const union AnimCmd *const gPetalDanceBigFlowerAnimTable[];
extern const union AnimCmd *const gPetalDanceSmallFlowerAnimTable[];
extern const union AnimCmd gRazorLeafParticleAnimCmds1[];
extern const union AnimCmd gRazorLeafParticleAnimCmds2[];
extern const union AnimCmd *const gRazorLeafParticleAnimTable[];
extern const struct SpriteTemplate gGrassPledgeSpriteTemplate;
extern const struct SpriteTemplate gAttackOrderParticleSpriteTemplate;
extern const union AnimCmd gRazorLeafCutterAnimCmds[];
extern const union AnimCmd *const gRazorLeafCutterAnimTable[];
extern const union AffineAnimCmd gSwiftStarAffineAnimCmds[];
extern const union AffineAnimCmd *const gSwiftStarAffineAnimTable[];
extern const union AnimCmd gCuttingSliceAnimCmds[];
extern const union AnimCmd *const gCuttingSliceAnimTable[];
extern const union AnimCmd gGrantingStarsAnimCmds[];
extern const union AnimCmd *const gGrantingStarsAnimTable[];
extern const union AnimCmd gOctazookaAnimCmds[];
extern const union AnimCmd *const gOctazookaAnimTable[];
extern const union AnimCmd gConversionAnimCmds[];
extern const union AnimCmd *const gConversionAnimTable[];
extern const union AffineAnimCmd gConversionAffineAnimCmds[];
extern const union AffineAnimCmd *const gConversionAffineAnimTable[];
extern const union AnimCmd gMoonlightSparkleAnimCmds[];
extern const union AnimCmd *const gMoonlightSparkleAnimTable[];
extern const struct SpriteTemplate gPowerOrbs_Float;
extern const union AnimCmd gRockPolishStreak_AnimCmd[];
extern const union AnimCmd *const gRockPolishStreak_AnimCmds[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd0[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd1[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd2[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd3[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd4[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd5[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd6[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd7[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd8[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd9[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdA[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdB[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdC[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdD[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdE[];
extern const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdF[];
extern const union AffineAnimCmd *const gRockPolishStreak_AffineAnimCmds[];
extern const struct SpriteTemplate gRockPolishStreakSpriteTemplate;
extern const union AnimCmd gRockPolishSparkle_AnimCmd1[];
extern const union AnimCmd *const gRockPolishSparkle_AnimCmds[];
extern const struct SpriteTemplate gRockPolishSparkleSpriteTemplate;
extern const struct SpriteTemplate gPoisonJabProjectileSpriteTemplate;
extern const union AnimCmd gNightSlashLeftAnimCmd0[];
extern const union AnimCmd gNightSlashLeftAnimCmd1[];
extern const union AnimCmd *const gNightSlashLeftAnimTable[];
extern const struct SpriteTemplate gNightSlashLeftSpriteTemplate;
extern const union AnimCmd gNightSlashRightAnimCmd0[];
extern const union AnimCmd gNightSlashRightAnimCmd1[];
extern const union AnimCmd *const gNightSlashRightAnimTable[];
extern const struct SpriteTemplate gNightSlashRightSpriteTemplate;
extern const struct SpriteTemplate gLuckyChantBigStarsSpriteTemplate;
extern const struct SpriteTemplate gLuckyChantSmallStarsSpriteTemplate;
extern const union AffineAnimCmd gWoodHammerHammerAffineAnimCmd_BackwardsRotateAndScale[];
extern const union AffineAnimCmd gWoodHammerHammerAffineAnimCmd_BackwardsRotateAndScaleFlipped[];
extern const union AffineAnimCmd gWoodHammerHammerAffineAnimCmd_PunchClockwise[];
extern const union AffineAnimCmd gWoodHammerHammerAffineAnimCmd_PunchCounterClockwise[];
extern const union AffineAnimCmd *const gWoodHammerHammerAffineAnims[];
extern const union AnimCmd gWoodHammerSmallAnimCmd_1[];
extern const union AnimCmd gWoodHammerSmallAnimCmd_2[];
extern const union AnimCmd gWoodHammerSmallAnimCmd_3[];
extern const union AnimCmd *const gWoodHammerSmallAnims[];
extern const struct SpriteTemplate gGrassKnotSpriteTemplate;
extern const struct SpriteTemplate gWoodHammerSmallSpriteTemplate;
extern const struct SpriteTemplate gWoodHammerHammerSpriteTemplate;
extern const struct SpriteTemplate gJudgmentGrayOutwardSpikesTemplate;
extern const struct SpriteTemplate gJudgmentGrayInwardOrbsTemplate;
extern const struct SpriteTemplate gDarkVoidPurpleStarsTemplate;
extern const struct SpriteTemplate gSeedFlareGreenCirclesTemplate;
extern const struct SpriteTemplate gAcrobaticsSlashesSpriteTemplate;
extern const struct SpriteTemplate gPsyshockOrbSpriteTemplate;
extern const struct SpriteTemplate gPsyshockSmokeSpriteTemplate;
void AnimGrassKnot(struct Sprite *sprite);
void AnimGrassKnotStep(struct Sprite *sprite);
void AnimWoodHammerSmall(struct Sprite *sprite);
void AnimWoodHammerHammer(struct Sprite *sprite);
void AnimWoodHammerHammer_WaitForPunch(struct Sprite *sprite);
void AnimWoodHammerHammer_WaitForDestruction(struct Sprite *sprite);
void AnimPowerAbsorptionOrb(struct Sprite *sprite);
void AnimAbsorptionOrb(struct Sprite *sprite);
void AnimAbsorptionOrb_Step(struct Sprite *sprite);
void AnimMoveWorrySeedWait(struct Sprite *sprite);
void AnimMoveWorrySeed(struct Sprite *sprite);
void AnimMoveSmallCloudAnimate(struct Sprite *sprite);
void AnimMoveSmallCloud(struct Sprite *sprite);
void AnimPluckParticle(struct Sprite *sprite);
void AnimPluck(struct Sprite *sprite);
void AnimMoveFeintSwipeStep(struct Sprite *sprite);
void AnimMoveFeintSwipe(struct Sprite *sprite);
void AnimMoveFeintZoom(struct Sprite *sprite);
void AnimMoveTrumpCardArc(struct Sprite *sprite);
void AnimMoveTrumpCard(struct Sprite *sprite);
void AnimMoveTrumpCardParticleAlive(struct Sprite *sprite);
void AnimMoveTrumpCardParticle(struct Sprite *sprite);
void AnimMoveAccupressureTransition(struct Sprite *sprite);
void AnimMoveAccupressure(struct Sprite *sprite);
void AnimMoveWringOutCircle(struct Sprite *sprite);
void AnimMoveWringOut(struct Sprite *sprite);
void AnimSporeParticle(struct Sprite *sprite);
void AnimSporeParticle_Step(struct Sprite *sprite);
void AnimPetalDanceBigFlower(struct Sprite *sprite);
void AnimPetalDanceBigFlower_Step(struct Sprite *sprite);
void AnimPetalDanceSmallFlower(struct Sprite *sprite);
void AnimPetalDanceSmallFlower_Step(struct Sprite *sprite);
void AnimTranslateLinearSingleSineWave(struct Sprite *sprite);
void AnimTranslateLinearSingleSineWave_Step(struct Sprite *sprite);
void AnimMimicOrb(struct Sprite *sprite);
void AnimNeedleArmSpike(struct Sprite *sprite);
void AnimNeedleArmSpike_Step(struct Sprite *sprite);
void AnimCuttingSlice(struct Sprite *sprite);
void AnimSlice_Step(struct Sprite *sprite);
void AnimGrantingStars(struct Sprite *sprite);
void AnimSlashSlice(struct Sprite *sprite);
void AnimFalseSwipeSlice_Step3(struct Sprite *sprite);
void AnimConversion(struct Sprite *sprite);
void AnimRockPolishStreak(struct Sprite *sprite);
void AnimRockPolishSparkle(struct Sprite *sprite);
void AnimPoisonJabProjectile(struct Sprite *sprite);
void AnimTask_BlendNightSlash(u8 taskId);
void AnimNightSlash(struct Sprite *sprite);
extern const union AffineAnimCmd sCompressTargetHorizontallyAffineAnimCmds[];
void AnimTask_CompressTargetStep(u8 taskId);
void AnimTask_CompressTargetHorizontally(u8 taskId);
void AnimAcrobaticsSlashes(struct Sprite *sprite);
extern const union AffineAnimCmd gAngerMarkAffineAnimCmds[];
extern const union AffineAnimCmd *const gAngerMarkAffineAnimTable[];
extern const union AnimCmd gExplosionAnimCmds[];
extern const union AnimCmd *const gExplosionAnimTable[];
extern const union AffineAnimCmd gThinRingExpandingAffineAnimCmds1[];
extern const union AffineAnimCmd gThinRingExpandingAffineAnimCmds2[];
extern const union AffineAnimCmd gHyperVoiceRingAffineAnimCmds[];
extern const union AffineAnimCmd *const gThinRingExpandingAffineAnimTable[];
extern const union AffineAnimCmd *const gHyperVoiceRingAffineAnimTable[];
extern const union AffineAnimCmd gThinRingShrinkingAffineAnimCmds[];
extern const union AffineAnimCmd *const gThinRingShrinkingAffineAnimTable[];
extern const struct SpriteTemplate gRedHeartCharmSpriteTemplate;
extern const union AffineAnimCmd gHiddenPowerOrbAffineAnimCmds[];
extern const union AffineAnimCmd *const gHiddenPowerOrbAffineAnimTable[];
extern const struct SpriteTemplate gPowerGemOrbSpriteTemplate;
extern const struct SpriteTemplate gPowerGemOrbScatterSpriteTemplate;
extern const union AffineAnimCmd gGuardRingAffineAnimCmds1[];
extern const union AffineAnimCmd gGuardRingAffineAnimCmds2[];
extern const union AffineAnimCmd *const gGuardRingAffineAnimTable[];
extern const struct SpriteTemplate gCrushGripExplosionTemplate;
extern const struct SpriteTemplate gRoarOfTimeBombTemplate;
void AnimAngerMark(struct Sprite *sprite);
void AnimHyperVoiceRing_WaitEnd(struct Sprite *sprite);
void AnimHyperVoiceRing(struct Sprite *sprite);
void AnimUproarRing(struct Sprite *sprite);
void AnimMagentaHeart(struct Sprite *sprite);
void AnimOrbitFast(struct Sprite *sprite);
void AnimOrbitFast_Step(struct Sprite *sprite);
void AnimOrbitScatter(struct Sprite *sprite);
void AnimOrbitScatter_Step(struct Sprite *sprite);
extern const union AnimCmd gScratchAnimCmds[];
extern const union AnimCmd *const gScratchAnimTable[];
extern const struct SpriteTemplate gToxicSpikesSpriteTemplate;
extern const union AnimCmd gEclipsingOrbAnimCmds[];
extern const union AnimCmd *const gEclipsingOrbAnimTable[];
void AnimBlackSmoke(struct Sprite *sprite);
void AnimBlackSmoke_Step(struct Sprite *sprite);
void AnimSpikes(struct Sprite *sprite);
void AnimSpikes_Step1(struct Sprite *sprite);
void AnimSpikes_Step2(struct Sprite *sprite);
extern const union AffineAnimCmd sAffineAnim_FlashingSpark[];
extern const union AffineAnimCmd *const gAffineAnims_FlashingSpark[];
extern const union AffineAnimCmd sAffineAnim_GrowingElectricOrb_0[];
extern const union AffineAnimCmd sAffineAnim_GrowingElectricOrb_1[];
extern const union AffineAnimCmd sAffineAnim_GrowingElectricOrb_2[];
extern const union AffineAnimCmd sAffineAnim_GrowingElectricOrb_4[];
extern const union AffineAnimCmd *const gAffineAnims_GrowingElectricOrb[];
extern const union AffineAnimCmd *const gAffineAnims_GrowingElectricOrb2[];
extern const struct SpriteTemplate gGrowingChargeOrb2SpriteTemplate;
extern const struct SpriteTemplate gFlashCannonGrayChargeTemplate;
extern const union AffineAnimCmd sSpriteAffineAnim_JudgmentBall[];
extern const union AffineAnimCmd* const sSpriteAffineAnimTable_JudgmentBall[];
extern const struct SpriteTemplate gJudgmentBlackChargeTemplate;
extern const struct SpriteTemplate gSeedFlareGreenChargeTemplate;
extern const struct SpriteTemplate gVoltSwitchSpriteTemplate;
void AnimZapCannonSpark(struct Sprite *sprite);
void AnimZapCannonSpark_Step(struct Sprite *sprite);
void AnimGrowingChargeOrb(struct Sprite *sprite);
void AnimGrowingShockWaveOrb(struct Sprite *sprite);
void VoltSwitch_Step(struct Sprite* sprite);
void AnimTask_VoltSwitch(struct Sprite* sprite);
extern const union AnimCmd sAnim_Fist[];
extern const union AnimCmd sAnim_FootWide[];
extern const union AnimCmd sAnim_FootTall[];
extern const union AnimCmd sAnim_HandLeft[];
extern const union AnimCmd sAnim_HandRight[];
extern const union AnimCmd *const gAnims_HandsAndFeet[];
extern const union AffineAnimCmd sAffineAnim_SpinningHandOrFoot[];
extern const union AffineAnimCmd *const gAffineAnims_SpinningHandOrFoot[];
extern const struct SpriteTemplate gPalmSpriteTemplate;
extern const struct SpriteTemplate gAuraSphereBlast;
extern const union AffineAnimCmd gForcePalmAffineAnimCmd_1[];
extern const union AffineAnimCmd gForcePalmAffineAnimCmd_2[];
extern const union AffineAnimCmd gForcePalmAffineAnimCmd_3[];
extern const union AffineAnimCmd gForcePalmAffineAnimCmd_4[];
extern const union AffineAnimCmd *const gForcePalmAffineAnims[];
extern const struct SpriteTemplate gForcePalmSpriteTemplate;
void AnimForcePalm(struct Sprite *sprite);
void AnimBasicFistOrFoot(struct Sprite *sprite);
void AnimSpinningKickOrPunch(struct Sprite *sprite);
void AnimSpinningKickOrPunchFinish(struct Sprite *sprite);
void AnimStompFoot(struct Sprite *sprite);
void AnimStompFoot_Step(struct Sprite *sprite);
void AnimStompFoot_End(struct Sprite *sprite);
void AnimBrickBreakWall_Step(struct Sprite *sprite);
void AnimSuperpowerFireball(struct Sprite *sprite);
extern const union AnimCmd sAnim_FireSpiralSpread_0[];
extern const union AnimCmd sAnim_FireSpiralSpread_1[];
extern const union AnimCmd *const sAnims_FireSpiralSpread[];
extern const union AnimCmd sAnim_FirePlume[];
extern const union AnimCmd *const gAnims_FirePlume[];
extern const union AnimCmd gIncinerateAnim1[];
extern const union AnimCmd *const gIncinerateAnims[];
extern const struct SpriteTemplate gIncinerateSpriteTemplate;
extern const union AnimCmd sAnim_FireBlastCross[];
extern const union AnimCmd *const gAnims_FireBlastCross[];
extern const union AffineAnimCmd gLavaPlumeAffineAnimCmd[];
extern const union AffineAnimCmd *const gLavaPlumeAffineAnims[];
extern const struct SpriteTemplate gLavaPlumeSpriteTemplate;
extern const struct SpriteTemplate gSpacialRendBladesTemplate;
extern const struct SpriteTemplate gSpacialRendBladesTemplate2;
void AnimLavaPlumeOrbitScatter(struct Sprite *sprite);
void AnimLavaPlumeOrbitScatterStep(struct Sprite *sprite);
void AnimFireSpread(struct Sprite *sprite);
void AnimFireSpiralOutward(struct Sprite *sprite);
void AnimFireSpiralOutward_Step1(struct Sprite *sprite);
void AnimFireSpiralOutward_Step2(struct Sprite *sprite);
extern const union AnimCmd sAffineAnim_AirWaveCrescent[];
extern const union AnimCmd *const gAffineAnims_AirWaveCrescent[];
extern const union AffineAnimCmd sAffineAnim_FlyBallUp[];
extern const union AffineAnimCmd *const gAffineAnims_FlyBallUp[];
void AnimAirWaveCrescent(struct Sprite *sprite);
void AnimFlyBallUp_Step(struct Sprite *sprite);
void AnimFlyBallAttack(struct Sprite *sprite);
void AnimFlyBallAttack_Step(struct Sprite *sprite);
extern const union AffineAnimCmd sAffineAnim_ShadowBall[];
extern const union AffineAnimCmd *const gAffineAnims_ShadowBall[];
extern const struct SpriteTemplate gEnergyBallSpriteTemplate;
extern const struct SpriteTemplate gBattleAnimSpriteTemplate_LeafStorm;
extern const struct SpriteTemplate gBattleAnimSpriteTemplate_LeafStorm2;
extern const struct SpriteTemplate gFlashCannonBallMovementTemplate;
void AnimShadowBall(struct Sprite *sprite);
void AnimShadowBall_Step(struct Sprite *sprite);
void AnimTask_GrudgeFlames_Step(u8 taskId);
extern const union AffineAnimCmd sAffineAnim_SpinningBone[];
extern const union AffineAnimCmd *const gAffineAnims_SpinningBone[];
extern const union AnimCmd sAnim_MudSlapMud[];
extern const union AnimCmd *const sAnims_MudSlapMud[];
extern const struct SpriteTemplate gMudBombSplash;
extern const struct SpriteTemplate gMudBombToss;
void AnimBoneHitProjectile(struct Sprite *sprite);
extern const union AnimCmd sAnim_IceCrystalLarge[];
extern const union AnimCmd sAnim_IceCrystalSmall[];
extern const union AnimCmd *const gAnims_IceCrystalLarge[];
extern const union AnimCmd *const gAnims_IceCrystalSmall[];
extern const union AffineAnimCmd sAffineAnim_IceCrystalHit[];
extern const union AffineAnimCmd *const gAffineAnims_IceCrystalHit[];
extern const union AnimCmd sAnim_IceBallChunk_0[];
extern const union AnimCmd sAnim_IceBallChunk_1[];
extern const union AnimCmd *const gAnims_IceBallChunk[];
extern const union AnimCmd gAvalancheAnimTable_1[];
extern const union AnimCmd gAvalancheAnimTable_2[];
extern const union AnimCmd gAvalancheAnimTable_3[];
extern const union AnimCmd *const gAvalancheAnimCmd[];
extern const struct SpriteTemplate gAvalancheSpriteTemplate;
extern const struct SpriteTemplate gChatterSingNotesTemplate;
void AvalancheAnim_Step(struct Sprite *sprite);
void AvalancheAnim_Step2(struct Sprite *sprite);
void AnimIceEffectParticle(struct Sprite *sprite);
void AnimFlickerIceEffectParticle(struct Sprite *sprite);
void AnimThrowMistBall(struct Sprite *sprite);
extern const struct SpriteTemplate gSlideMonToOriginalPosPartnerSpriteTemplate;
extern const struct SpriteTemplate gSlideMonToOffsetPartnerSpriteTemplate;
void SlideMonToOriginalPosPartner(struct Sprite *sprite);
void SlideMonToOriginalPos_Step(struct Sprite *sprite);
void SlideMonToOffsetPartner(struct Sprite *sprite);
void SetupShakeBattlerBasedOnMovePowerOrDmg(u8 taskId, u8 animBattlerId);
void AnimTask_ShakeTargetPartnerBasedOnMovePowerOrDmg(u8 taskId);
void AnimTask_ShakeTargetBasedOnMovePowerOrDmg_Step(u8 taskId);
bool32 InitSpritePosToAnimBattler(enum AnimBattler animBattlerId, struct Sprite *sprite, bool8 respectMonPicOffsets);
void SetToPartnerPositions(enum BattlerId battler, bool8 respectMonPicOffsets, s16 *x, s16 *y);
extern const union AffineAnimCmd sSquishTargetAffineAnimCmds[];
extern const struct SpriteTemplate gShadowSneakImpactSpriteTemplate;
extern const struct SpriteTemplate gPowerTrickSpriteTemplate;
extern const struct SpriteTemplate gShellSmashLeftShellSpriteTemplate;
extern const struct SpriteTemplate gShellSmashRightShellSpriteTemplate;
extern const struct SpriteTemplate gShellSmashPurpleRocksSpriteTemplate;
extern const struct SpriteTemplate gWideGuardBlueConversionTemplate;
extern const struct SpriteTemplate gGuardSwapOrbs1Template;
extern const struct SpriteTemplate gGuardSwapOrbs2Template;
extern const struct SpriteTemplate gPowerSplitOrbs1Template;
extern const struct SpriteTemplate gPowerSplitOrbs2Template;
extern const struct SpriteTemplate gAutotomizeMetalShardsTemplate;
extern const struct SpriteTemplate gRagePowderRedPowderTemplate;
extern const struct SpriteTemplate gFlameChargeEmberTemplate;
extern const struct SpriteTemplate gFinalGambitBlueYawnTemplate;
extern const struct SpriteTemplate gFinalGambitExplosionTemplate;
extern const struct SpriteTemplate gSynchronoiseVioletRingTemplate;
extern const struct SpriteTemplate gSynchronoiseYellowRingTemplate;
extern const struct SpriteTemplate gSynchronoiseBlueRingTemplate;
extern const struct SpriteTemplate gSynchronoiseAeroWheelTemplate;
extern const struct SpriteTemplate gElectroBallCannonBallTemplate;
extern const struct SpriteTemplate gFoulPlayImpactTemplate;
extern const struct SpriteTemplate gFoulPlayRingTemplate;
extern const struct SpriteTemplate gSimpleBeamBrownTemplate;
extern const struct SpriteTemplate gSimpleBeamPinkTemplate;
extern const struct SpriteTemplate gSimpleBeamBrownRingTemplate;
extern const struct SpriteTemplate gSimpleBeamPinkRingTemplate;
extern const struct SpriteTemplate gAfterYouGreenRageTemplate;
extern const struct SpriteTemplate gQuickGuardArmImpactTemplate;
extern const union AffineAnimCmd sSkyDropFlyBallAffineAnimCmd_0[];
extern const union AffineAnimCmd *const sSkyDropFlyBallAffineAnimCmds[];
extern const struct SpriteTemplate gSkyDropFlyBallTemplate;
extern const struct SpriteTemplate gSkyDropTargetFlyingTemplate;
extern const struct SpriteTemplate gShiftGearGearsTemplate;
extern const struct SpriteTemplate gCircleThrowRingTemplate;
extern const struct SpriteTemplate gQuashArmHitTemplate;
extern const struct SpriteTemplate gReflectTypeBlueStringTemplate;
extern const struct SpriteTemplate gReflectTypeVioletStringTemplate;
extern const struct SpriteTemplate gReflectTypeWhiteStringTemplate;
extern const struct SpriteTemplate gReflectTypeWhiteRingTemplate;
extern const struct SpriteTemplate gReflectTypePinkRingTemplate;
extern const struct SpriteTemplate gReflectTypeVioletRingTemplate;
extern const struct SpriteTemplate gReflectTypeBlueRingTemplate;
extern const struct SpriteTemplate gFrostBreathBlueRageTemplate;
extern const struct SpriteTemplate gFrostBreathBlueBreathTemplate;
extern const struct SpriteTemplate gHeartStampSpinningHeartTemplate;
extern const struct SpriteTemplate gHornLeechHornTemplate;
extern const struct SpriteTemplate gDualChopImpactTemplate;
extern const struct SpriteTemplate gSacredSwordBladesTemplate;
extern const struct SpriteTemplate gSacredSwordCutTemplate;
extern const struct SpriteTemplate gRazorShellTemplate;
extern const struct SpriteTemplate gHeatCrashEruptionRockTemplate;
extern const struct SpriteTemplate gLeafTornadoVortexTemplate;
extern const struct SpriteTemplate gCottonGuardSporeTemplate;
extern const struct SpriteTemplate gNightDazeVioletRingsTemplate;
extern const struct SpriteTemplate gNightDazeVioletCirclesTemplate;
extern const struct SpriteTemplate gTailSlapTemplate;
extern const struct SpriteTemplate gGearGrindTemplate;
extern const struct SpriteTemplate gSearingShotRedChargeTemplate;
extern const struct SpriteTemplate gSearingShotEruptionRockTemplate;
extern const union AffineAnimCmd sSpriteAffineAnim_SearingShotRock[];
extern const union AffineAnimCmd* const sSpriteAffineAnimTable_SearingShotRock[];
extern const struct SpriteTemplate gSearingShotEruptionImpactTemplate;
extern const struct SpriteTemplate gTechnoBlastWhiteChargeTemplate;
extern const struct SpriteTemplate gTechnoBlastWhiteCircleTemplate;
extern const struct SpriteTemplate gTechnoBlastWhiteBlastTemplate;
extern const struct SpriteTemplate gTechnoBlastWhiteSparkTemplate;
extern const struct SpriteTemplate gTechnoBlastWhiteSmokeTemplate;
extern const struct SpriteTemplate gTechnoBlastYellowBlastTemplate;
extern const struct SpriteTemplate gTechnoBlastYellowSparkTemplate;
extern const struct SpriteTemplate gTechnoBlastYellowSmokeTemplate;
extern const struct SpriteTemplate gTechnoBlastBlueChargeTemplate;
extern const struct SpriteTemplate gTechnoBlastBlueBubbleTemplate;
extern const struct SpriteTemplate gTechnoBlastBlueBlastTemplate;
extern const struct SpriteTemplate gTechnoBlastBlueSparkTemplate;
extern const struct SpriteTemplate gTechnoBlastBlueSmokeTemplate;
extern const struct SpriteTemplate gTechnoBlastRedChargeTemplate;
extern const struct SpriteTemplate gTechnoBlastRedBlastTemplate;
extern const struct SpriteTemplate gTechnoBlastRedSparkTemplate;
extern const struct SpriteTemplate gTechnoBlastRedSmokeTemplate;
extern const struct SpriteTemplate gTechnoBlastIceChargeTemplate;
extern const struct SpriteTemplate gTechnoBlastIceBlastTemplate;
extern const struct SpriteTemplate gTechnoBlastIceSparkTemplate;
extern const struct SpriteTemplate gTechnoBlastIceSmokeTemplate;
extern const struct SpriteTemplate gTechnoBlastIceCrystalsTemplate;
extern const struct SpriteTemplate gSecretSwordBladesTemplate;
extern const struct SpriteTemplate gGlaciateSmokeTemplate;
extern const struct SpriteTemplate gBlueFlareFlameJabTemplate;
extern const struct SpriteTemplate gBlueFlareFlameSwirlTemplate;
extern const struct SpriteTemplate gBlueFlareBurnTemplate;
extern const struct SpriteTemplate gFreezeShockCircleTemplate;
extern const struct SpriteTemplate gFreezeShockIceBallTemplate;
extern const struct SpriteTemplate gIceBurnSmokeTemplate;
extern const union AffineAnimCmd sSpriteAffineAnim_IcicleCrash[];
extern const union AffineAnimCmd* const sSpriteAffineAnimTable_IcicleCrash[];
extern const struct SpriteTemplate gIcicleCrashSpearTemplate;
extern const struct SpriteTemplate gVCreateFlameTemplate;
extern const struct SpriteTemplate gVCreateRedRingTemplate;
extern const struct SpriteTemplate gVCreateRedOrbTemplate;
extern const struct SpriteTemplate gFusionFlareRedBallUpTemplate;
extern const struct SpriteTemplate gFusionFlareRedBallTemplate;
extern const struct SpriteTemplate gFusionFlareRedBubblesTemplate;
extern const struct SpriteTemplate gFusionFlareRedRingTemplate;
extern const union AffineAnimCmd sSpriteAffineAnim_DrakeStrikePlayer[];
extern const union AffineAnimCmd sSpriteAffineAnim_DrakeStrikeOpponent[];
extern const union AffineAnimCmd* const sAffineAnimCmdTable_DrakeStriking[];
extern const struct SpriteTemplate gFusionBoltBallTemplate;
extern const struct SpriteTemplate gCraftyShieldPinkConversionTemplate;
extern const struct SpriteTemplate gMistyTerrainOrbsTemplate;
extern const struct SpriteTemplate gMistyTerrainStarTemplate;
extern const struct SpriteTemplate gFairyWindCloudTemplate;
extern const struct SpriteTemplate gGeomancyRingTemplate;
extern const struct SpriteTemplate gGeomancyYellowRageTemplate;
extern const struct SpriteTemplate gGeomancyRedCellVortexTemplate;
extern const struct SpriteTemplate gGeomancyGreenCellVortexTemplate;
extern const struct SpriteTemplate gGeomancyBlueCellVortexTemplate;
extern const struct SpriteTemplate gGeomancyRedCellRaiseTemplate;
extern const struct SpriteTemplate gGeomancyGreenCellRaiseTemplate;
extern const struct SpriteTemplate gGeomancyBlueCellRaiseTemplate;
extern const struct SpriteTemplate gIceHammerPunchStompTemplate;
extern const union AffineAnimCmd sSpriteAffineAnim_DoNothing[];
extern const union AffineAnimCmd sSpriteAffineAnim_HydroCannonBall[];
extern const union AffineAnimCmd* const sSpriteAffineAnimTable_HydroCannonBall[];
extern const struct SpriteTemplate gUTurnBallSpriteTemplate;
extern const struct SpriteTemplate gUTurnBallBackSpriteTemplate;
extern const union AffineAnimCmd sSpriteAffineAnim_FlutterbyPulsate[];
extern const union AffineAnimCmd sSpriteAffineAnim_FlutterbyGrow[];
extern const union AffineAnimCmd* const sSpriteAffineAnimTable_Flutterby[];
extern const union AnimCmd sAnimCmdAnimatedSpark2[];
extern const union AnimCmd *const sAnimCmdTable_AnimatedSpark2[];
extern const struct SpriteTemplate gContinentalCrushNeedleArmSpriteTemplate;
extern const struct SpriteTemplate gContinentalCrushGrowingRockSpriteTemplate;
extern const struct SpriteTemplate gIceShardSpriteTemplate;
extern const struct SpriteTemplate gSpinningVineSpriteTemplate;
extern const struct SpriteTemplate gReallyBigRockBlastRockSpriteTemplate;
enum BattlerId LoadBattleAnimTarget(u8 arg);
void InitSpritePosToGivenTarget(struct Sprite *sprite, enum BattlerId target);
void InitSpritePosToAnimTargetsCentre(struct Sprite *sprite, bool32 respectMonPicOffsets);
void SpriteCB_SpriteOnMonForDuration(struct Sprite *sprite);
void SpriteCB_ToxicThreadWrap(struct Sprite *sprite);
void SpriteCB_LockingJaw(struct Sprite *sprite);
void SpriteCB_LockingJawStep(struct Sprite *sprite);
void SpriteCB_LockingJawFinish(struct Sprite *sprite);
void SpriteCB_SurroundingRing(struct Sprite *sprite);
void AnimSkyDropBallUp(struct Sprite *sprite);
void SpriteCB_SearingShotRock(struct Sprite *sprite);
void AnimTask_DynamaxGrowthStep(u8 taskId);
void AnimTask_WaitAffineAnim(u8 taskId);
void AnimTask_SquishTarget(u8 taskId);
void AnimTask_CreateBestowItem(u8 taskId);
void AnimTask_PurpleFlamesOnTarget(u8 taskId);
void AnimTask_TechnoBlast(u8 taskId);
void SpriteCB_MaxFlutterby(struct Sprite* sprite);
void SpriteCB_MaxFlutterbyStep1(struct Sprite* sprite);
void SpriteCB_MaxFlutterbyStep2(struct Sprite* sprite);
extern const union AnimCmd sPowerSwapGuardSwapFrame0[];
extern const union AnimCmd sPowerSwapGuardSwapFrame1[];
extern const union AnimCmd sPowerSwapGuardSwapFrame2[];
extern const union AnimCmd sPowerSwapGuardSwapFrame3[];
extern const union AnimCmd sPowerSwapGuardSwapFrame4[];
extern const union AnimCmd sPowerSwapGuardSwapFrame5[];
extern const union AnimCmd * const sPowerSwapGuardSwapAnimTable[];
extern const struct SpriteTemplate gPowerSwapGuardSwapSpriteTemplate;
extern const struct SpriteTemplate gShakeMonOrPlatformSpriteTemplate;
extern const union AffineAnimCmd sAffineAnim_HitSplat_0[];
extern const union AffineAnimCmd sAffineAnim_HitSplat_1[];
extern const union AffineAnimCmd sAffineAnim_HitSplat_2[];
extern const union AffineAnimCmd sAffineAnim_HitSplat_3[];
extern const union AffineAnimCmd *const gAffineAnims_HitSplat[];
void AnimMovePowerSwapGuardSwapWait(struct Sprite *sprite);
void AnimMovePowerSwapGuardSwap(struct Sprite *sprite);
void AnimShakeMonOrBattlePlatforms(struct Sprite *sprite);
void AnimShakeMonOrBattlePlatforms_Step(struct Sprite *sprite);
void AnimShakeMonOrBattlePlatforms_UpdateCoordOffsetEnabled(void);
void AnimHitSplatBasic(struct Sprite *sprite);
extern const union AnimCmd sAnim_PoisonProjectile[];
extern const union AnimCmd sAnim_AcidPoisonDroplet[];
extern const union AnimCmd sAnim_SludgeBombHit[];
extern const union AnimCmd *const gAnims_PoisonProjectile[];
extern const union AffineAnimCmd sAffineAnim_PoisonProjectile[];
extern const union AffineAnimCmd *const gAffineAnims_PoisonProjectile[];
extern const struct SpriteTemplate gGreenPoisonDrip;
extern const struct SpriteTemplate gGreenPoisonBubble;
extern const union AnimCmd gSuckerPunchAnimCmd[];
extern const union AnimCmd *const gSuckerPunchAnim[];
extern const union AnimCmd gGunkShotParticlesAnimCmd[];
extern const union AnimCmd *const gGunkShotParticlesAnims[];
extern const union AffineAnimCmd gSuckerPunchImpactAffineAnimCmd_1[];
extern const union AffineAnimCmd gSuckerPunchImpactAffineAnimCmd_2[];
extern const union AffineAnimCmd gSuckerPunchImpactAffineAnimCmd_3[];
extern const union AffineAnimCmd gSuckerPunchImpactAffineAnimCmd_4[];
extern const union AffineAnimCmd *const gSuckerPunchImpactAffineAnim[];
extern const struct SpriteTemplate gSuckerPunchSpriteTemplate;
extern const struct SpriteTemplate gGunkShoParticlesSpriteTemplate;
extern const struct SpriteTemplate gGunkShotImpactSpriteTemplate;
void AnimGunkShotImpact(struct Sprite *sprite);
void AnimGunkShotParticles(struct Sprite *sprite);
void AnimGunkShotParticlesStep(struct Sprite *sprite);
void AnimSuckerPunch(struct Sprite *sprite);
void AnimSuckerPunchStep(struct Sprite *sprite);
void AnimAcidPoisonBubble(struct Sprite *sprite);
void AnimAcidPoisonBubble_Step(struct Sprite *sprite);
void AnimSludgeBombHitParticle(struct Sprite *sprite);
void AnimSludgeBombHitParticle_Step(struct Sprite *sprite);
void AnimAcidPoisonDroplet(struct Sprite *sprite);
extern const union AffineAnimCmd sAffineAnim_PsychUpSpiral[];
extern const union AffineAnimCmd *const sAffineAnims_PsychUpSpiral[];
extern const union AffineAnimCmd sAffineAnim_SkillSwapOrb_0[];
extern const union AffineAnimCmd sAffineAnim_SkillSwapOrb_1[];
extern const union AffineAnimCmd sAffineAnim_SkillSwapOrb_2[];
extern const union AffineAnimCmd sAffineAnim_SkillSwapOrb_3[];
extern const union AffineAnimCmd *const sAffineAnims_SkillSwapOrb[];
extern const struct SpriteTemplate gHeartSwapOrbSpriteTemplate;
extern const union AffineAnimCmd gZenHeadbuttAffineAnimCmd[];
extern const union AffineAnimCmd *const gZenHeadbuttAffineAnims[];
extern const struct SpriteTemplate gZenHeadbuttSpriteTemplate;
extern const struct SpriteTemplate gPsychoCutSpiralSpriteTemplate;
extern const struct SpriteTemplate gPsychoCutSpriteTemplate;
void AnimPsychoCut(struct Sprite *sprite);
void AnimateZenHeadbutt(struct Sprite *sprite);
void AnimTask_HeartSwap(u8 taskId);
void AnimTask_HeartSwap_Step(u8 taskId);
void AnimSkillSwapOrb(struct Sprite *sprite);
extern const union AnimCmd sAnim_FlyingRock_0[];
extern const union AnimCmd sAnim_FlyingRock_1[];
extern const union AnimCmd sAnim_FlyingRock_2[];
extern const union AnimCmd *const gAnims_FlyingRock[];
extern const struct Subsprite sFlyingSandSubsprites[];
extern const struct SubspriteTable sFlyingSandSubspriteTable[];
extern const union AnimCmd sAnim_Rock_Biggest[];
extern const union AnimCmd sAnim_Rock_Bigger[];
extern const union AnimCmd sAnim_Rock_Big[];
extern const union AnimCmd sAnim_Rock_Small[];
extern const union AnimCmd sAnim_Rock_Smaller[];
extern const union AnimCmd sAnim_Rock_Smallest[];
extern const union AnimCmd *const sAnims_BasicRock[];
extern const struct SpriteTemplate gStoneEdgeSpriteTemplate;
extern const struct SpriteTemplate gStealthRockSpriteTemplate;
extern const union AffineAnimCmd sSpriteAffineAnim_CrushGripHandEnemyAttack[];
extern const union AffineAnimCmd* const sSpriteAffineAnimTable_CrushGripHand[];
extern const struct SpriteTemplate gCrushGripHandTemplate;
extern const struct SpriteTemplate gSeedFlareGreenWavesTemplate;
void AnimStealthRock(struct Sprite *sprite);
void AnimStealthRockStep(struct Sprite *sprite);
void AnimStealthRockStep2(struct Sprite *sprite);
void AnimFallingRock(struct Sprite *sprite);
void AnimFallingRock_Step(struct Sprite *sprite);
void AnimRockFragment(struct Sprite *sprite);
void AnimParticleInVortex(struct Sprite *sprite);
void AnimParticleInVortex_Step(struct Sprite *sprite);
void AnimFlyingSandCrescent(struct Sprite *sprite);
void AnimRaiseSprite(struct Sprite *sprite);
void AnimRockBlastRock(struct Sprite *sprite);
void SoundTask_PlaySeChangingVolume(u8 taskId);
void SoundTask_SeVolumeChange(u8 taskId);
void AnimTask_SetAnimTargetToAttackerOpposite(u8 taskId);
extern const union AnimCmd sAnim_WaterBubbleProjectile[];
extern const union AnimCmd *const gAnims_WaterBubbleProjectile[];
extern const struct SpriteTemplate gWaterPledgeOrbSpriteTemplate;
extern const union AnimCmd sAnim_FlamethrowerFlame[];
extern const union AnimCmd *const gAnims_FlamethrowerFlame[];
extern const struct SpriteTemplate gFirePledgeSpriteTemplate;
extern const union AnimCmd sAnim_WaterPulseBubble_0[];
extern const union AnimCmd sAnim_WaterPulseBubble_1[];
extern const union AnimCmd *const gAnims_WaterPulseBubble[];
extern const union AffineAnimCmd gAquaTailHitAffineAnimCmd_1[];
extern const union AffineAnimCmd gAquaTailHitAffineAnimCmd_2[];
extern const union AffineAnimCmd gAquaTailHitAffineAnimCmd_3[];
extern const union AffineAnimCmd gAquaTailHitAffineAnimCmd_4[];
extern const union AffineAnimCmd *const gAquaTailHitAffineAnims[];
extern const union AnimCmd gKnockOffAquaTailAnimCmd[];
extern const union AnimCmd *const gKnockOffAquaTailAnim[];
extern const union AffineAnimCmd gKnockOffAquaTailAffineanimCmd_1[];
extern const union AffineAnimCmd gKnockOffAquaTailAffineanimCmd_2[];
extern const union AffineAnimCmd *const gKnockOffAquaTailAffineAnim[];
extern const struct SpriteTemplate gAquaTailKnockOffSpriteTemplate;
extern const struct SpriteTemplate gAquaTailHitSpriteTemplate;
extern const struct SpriteTemplate gSparkBeamSpriteTemplate;
void AnimAquaTail(struct Sprite *sprite);
void AnimKnockOffAquaTail(struct Sprite *sprite);
void AnimKnockOffAquaTailStep(struct Sprite *sprite);
void AnimFlyUpTarget(struct Sprite *sprite);
void AnimFlyUpTarget_Step(struct Sprite *sprite);
void AnimToTargetInSinWave(struct Sprite *sprite);
void AnimToTargetInSinWave_Step(struct Sprite *sprite);
void AnimSmallBubblePair(struct Sprite *sprite);
void AnimSmallBubblePair_Step(struct Sprite *sprite);
void AnimTask_BrineRain(u8 taskId);
void AnimTask_BrineRain_Step(u8 taskId);
void CreateWaterSpoutRainDroplet(struct Task *task, u8 taskId);
void AnimWaterSpoutRain(struct Sprite *sprite);
void AnimWaterSpoutRainHit(struct Sprite *sprite);
void AnimWaterPulseBubble(struct Sprite *sprite);
void AnimWaterPulseBubble_Step(struct Sprite *sprite);

// ---- from battle_anim.c ----
#undef tBattlerId
#define tBattlerId  data[0]
#undef tInBg2
#define tInBg2      data[1]
#undef tActive
#define tActive     data[2]
#undef tIsPartner
#define tIsPartner  data[3]
#undef t2_SpriteId
#define t2_SpriteId  data[0]
#undef t2_SpriteX
#define t2_SpriteX   data[1]
#undef t2_SpriteY
#define t2_SpriteY   data[2]
#undef t2_BgX
#define t2_BgX       data[3]
#undef t2_BgY
#define t2_BgY       data[4]
#undef t2_InBg2
#define t2_InBg2     data[5]
#undef t2_BattlerId
#define t2_BattlerId data[6]
enum BattlerId GetAnimBattlerId(enum AnimBattler wantedBattler)
{
    switch (wantedBattler)
    {
    case ANIM_ATTACKER:
    default:
        return gBattleAnimAttacker;
    case ANIM_TARGET:
        return gBattleAnimTarget;
    case ANIM_ATK_PARTNER:
        return GetPartnerBattler(gBattleAnimAttacker);
    case ANIM_DEF_PARTNER:
        return GetPartnerBattler(gBattleAnimTarget);
    case ANIM_PLAYER_LEFT ... ANIM_OPPONENT_RIGHT:
        return wantedBattler - MAX_BATTLERS_COUNT;
    }
}

#undef tBattlerId
#undef tInBg2
#undef tActive
#undef tIsPartner
#undef t2_SpriteId
#undef t2_SpriteX
#undef t2_SpriteY
#undef t2_BgX
#undef t2_BgY
#undef t2_InBg2
#undef t2_BattlerId
#undef tBackgroundId
#define tBackgroundId   data[0]
#undef tState
#define tState          data[10]
#undef tBackgroundId
#undef tState
#undef tInitialPan
#define tInitialPan     data[0]
#undef tTargetPan
#define tTargetPan      data[1]
#undef tIncrementPan
#define tIncrementPan   data[2]
#undef tFramesToWait
#define tFramesToWait   data[3]
#undef tCurrentPan
#define tCurrentPan     data[4]
#undef tFrameCounter
#define tFrameCounter   data[8]
#undef tInitialPan
#undef tTargetPan
#undef tIncrementPan
#undef tFramesToWait
#undef tCurrentPan
#undef tFrameCounter
#undef tSongId
#define tSongId         data[0]
#undef tPanning
#define tPanning        data[1]
#undef tFramesToWait
#define tFramesToWait   data[2]
#undef tNumberOfPlays
#define tNumberOfPlays  data[3]
#undef tFrameCounter
#define tFrameCounter   data[8]
#undef tSongId
#undef tPanning
#undef tFramesToWait
#undef tNumberOfPlays
#undef tFrameCounter
#undef tSongId
#define tSongId         data[0]
#undef tPanning
#define tPanning        data[1]
#undef tFramesToWait
#define tFramesToWait   data[2]
#undef tSongId
#undef tPanning
#undef tFramesToWait

// ---- from battle_anim_bug.c ----
void AnimStringWrap_Step(struct Sprite *sprite)
{
    if (++sprite->data[0] == 3)
    {
        sprite->data[0] = 0;
        sprite->invisible ^= 1;
    }

    if (++sprite->data[1] == 51)
    {
        DestroyAnimSprite(sprite);
    }
}

void AnimMissileArc(struct Sprite *sprite)
{
    CMD_ARGS(initialX, intialY, targetX, targetY, duration, waveAmplitude);

    InitSpritePosToAnimAttacker(sprite, TRUE);

    if (!IsOnPlayerSide(gBattleAnimAttacker))
        cmd->targetX = -cmd->targetX;

    sprite->data[0] = cmd->duration;
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2) + cmd->targetX;
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET) + cmd->targetY;
    sprite->data[5] = cmd->waveAmplitude;
    InitAnimArcTranslation(sprite);

    sprite->callback = AnimMissileArc_Step;
    sprite->invisible = TRUE;
}

void AnimMissileArc_Step(struct Sprite *sprite)
{
    sprite->invisible = FALSE;

    if (TranslateAnimHorizontalArc(sprite))
    {
        DestroyAnimSprite(sprite);
    }
    else
    {
        s16 tempData[8];
        s16 x2, y2;
        int i;

        for (i = 0; i < 8; i++)
            tempData[i] = sprite->data[i];

        x2 = sprite->x + sprite->x2;
        y2 = sprite->y + sprite->y2;

        if (!TranslateAnimHorizontalArc(sprite))
        {
            u16 rotation = ArcTan2Neg(sprite->x + sprite->x2 - x2, sprite->y + sprite->y2 - y2);
            rotation -= 0x4000;
            TrySetSpriteRotScale(sprite, FALSE, 0x100, 0x100, rotation);

            for (i = 0; i < 8; i++)
                sprite->data[i] = tempData[i];
        }
    }
}


// ---- from battle_anim_dark.c ----
const union AffineAnimCmd sAffineAnim_TearDrop_0[] =
{
    AFFINEANIMCMD_FRAME(0xC0, 0xC0, 80, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, -2, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sAffineAnim_TearDrop_1[] =
{
    AFFINEANIMCMD_FRAME(0xC0, 0xC0, -80, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 2, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gAffineAnims_TearDrop[] =
{
    sAffineAnim_TearDrop_0,
    sAffineAnim_TearDrop_1,
};

const union AffineAnimCmd gPunishmentImpactAffineAnimCmd_1[] =
{
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gPunishmentImpactAffineAnimCmd_2[] =
{
    AFFINEANIMCMD_FRAME(0xD8, 0xD8, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gPunishmentImpactAffineAnimCmd_3[] =
{
    AFFINEANIMCMD_FRAME(0xB0, 0xB0, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gPunishmentImpactAffineAnimCmd_4[] =
{
    AFFINEANIMCMD_FRAME(0x80, 0x80, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gPunishmentImpactAffineAnim[] =
{
    gPunishmentImpactAffineAnimCmd_1,
    gPunishmentImpactAffineAnimCmd_2,
    gPunishmentImpactAffineAnimCmd_3,
    gPunishmentImpactAffineAnimCmd_4,
};

const union AnimCmd gPunishmentAnimCmd[] =
{
    ANIMCMD_FRAME(0, 4),
    ANIMCMD_FRAME(16, 4),
    ANIMCMD_FRAME(32, 4),
    ANIMCMD_FRAME(48, 4),
    ANIMCMD_FRAME(64, 4),
    ANIMCMD_END,
};

const union AnimCmd *const gPunishmentAnim[] =
{
    gPunishmentAnimCmd,
};

const struct SpriteTemplate gPunishmentSpriteTemplate =
{
    .tileTag = ANIM_TAG_SCRATCH,
    .paletteTag = ANIM_TAG_POISON_BUBBLE,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .anims = gPunishmentAnim,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gPunishmentImpactSpriteTemplate =
{
    .tileTag = ANIM_TAG_IMPACT,
    .paletteTag = ANIM_TAG_POISON_BUBBLE,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = gPunishmentImpactAffineAnim,
    .callback = AnimPunishment,
};

const struct SpriteTemplate gDarkPulseSpriteTemplate =
{
    .tileTag = ANIM_TAG_PURPLE_RING,
    .paletteTag = ANIM_TAG_PURPLE_RING,
    .oam = &gOamData_AffineDouble_ObjNormal_16x32,
    .affineAnims = gAffineAnims_SpinningBone,
    .callback = AnimShadowBall,
};

void AnimPunishment(struct Sprite *sprite)
{
    StartSpriteAffineAnim(sprite, gBattleAnimArgs[3]);
    if (gBattleAnimArgs[2] == 0)
        InitSpritePosToAnimAttacker(sprite, 1);
    else
        InitSpritePosToAnimTarget(sprite, TRUE);

    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimBite(struct Sprite *sprite)
{
    CMD_ARGS(x, y, animation, xVelocity, yVelocity, halfDuration);

    sprite->x += cmd->x;
    sprite->y += cmd->y;
    StartSpriteAffineAnim(sprite, cmd->animation);
    sprite->data[0] = cmd->xVelocity;
    sprite->data[1] = cmd->yVelocity;
    sprite->data[2] = cmd->halfDuration;
    sprite->callback = AnimBite_Step1;
}

void AnimBite_Step1(struct Sprite *sprite)
{
    sprite->data[4] += sprite->data[0];
    sprite->data[5] += sprite->data[1];
    sprite->x2 = sprite->data[4] >> 8;
    sprite->y2 = sprite->data[5] >> 8;
    if (++sprite->data[3] == sprite->data[2])
        sprite->callback = AnimBite_Step2;
}

void AnimBite_Step2(struct Sprite *sprite)
{
    sprite->data[4] -= sprite->data[0];
    sprite->data[5] -= sprite->data[1];
    sprite->x2 = sprite->data[4] >> 8;
    sprite->y2 = sprite->data[5] >> 8;
    if (--sprite->data[3] == 0)
        DestroySpriteAndMatrix(sprite);
}

void AnimTearDrop(struct Sprite *sprite)
{
    CMD_ARGS(relativeTo, type);

    enum BattlerId battler;
    s8 xOffset;

    if (cmd->relativeTo == ANIM_ATTACKER)
        battler = gBattleAnimAttacker;
    else
        battler = gBattleAnimTarget;

    xOffset = 20;
    sprite->oam.tileNum += 4;

    switch (cmd->type)
    {
    case 0:
        sprite->x = GetBattlerSpriteCoordAttr(battler, BATTLER_COORD_ATTR_RIGHT) - 8;
        sprite->y = GetBattlerSpriteCoordAttr(battler, BATTLER_COORD_ATTR_TOP) + 8;
        break;
    case 1:
        sprite->x = GetBattlerSpriteCoordAttr(battler, BATTLER_COORD_ATTR_RIGHT) - 14;
        sprite->y = GetBattlerSpriteCoordAttr(battler, BATTLER_COORD_ATTR_TOP) + 16;
        break;
    case 2:
        sprite->x = GetBattlerSpriteCoordAttr(battler, BATTLER_COORD_ATTR_LEFT) + 8;
        sprite->y = GetBattlerSpriteCoordAttr(battler, BATTLER_COORD_ATTR_TOP) + 8;
        StartSpriteAffineAnim(sprite, 1);
        xOffset = -20;
        break;
    case 3:
        sprite->x = GetBattlerSpriteCoordAttr(battler, BATTLER_COORD_ATTR_LEFT) + 14;
        sprite->y = GetBattlerSpriteCoordAttr(battler, BATTLER_COORD_ATTR_TOP) + 16;
        StartSpriteAffineAnim(sprite, 1);
        xOffset = -20;
        break;
    }

    sprite->data[0] = 32;
    sprite->data[2] = sprite->x + xOffset;
    sprite->data[4] = sprite->y + 12;
    sprite->data[5] = -12;

    InitAnimArcTranslation(sprite);
    sprite->callback = AnimTearDrop_Step;
}

void AnimTearDrop_Step(struct Sprite *sprite)
{
    if (TranslateAnimHorizontalArc(sprite))
        DestroySpriteAndMatrix(sprite);
}


// ---- from battle_anim_dragon.c ----
const union AnimCmd sAnim_DragonBreathFire_0[] =
{
    ANIMCMD_FRAME(16, 3),
    ANIMCMD_FRAME(32, 3),
    ANIMCMD_FRAME(48, 3),
    ANIMCMD_JUMP(0),
};

const union AnimCmd sAnim_DragonBreathFire_1[] =
{
    ANIMCMD_FRAME(16, 3, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_FRAME(32, 3, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_FRAME(48, 3, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gAnims_DragonBreathFire[] =
{
    sAnim_DragonBreathFire_0,
    sAnim_DragonBreathFire_1,
};

const union AnimCmd *const gAnims_DragonRageFirePlume[] =
{
    sAnim_DragonRageFirePlume,
};

const union AnimCmd sAnim_DragonRageFire[] =
{
    ANIMCMD_FRAME(16, 3),
    ANIMCMD_FRAME(32, 3),
    ANIMCMD_FRAME(48, 3),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gAnims_DragonRageFire[] =
{
    sAnim_DragonRageFire,
    sAnim_DragonRageFire,
};

const union AffineAnimCmd sAffineAnim_DragonRageFire_0[] =
{
    AFFINEANIMCMD_FRAME(0x64, 0x64, 127, 1),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sAffineAnim_DragonRageFire_1[] =
{
    AFFINEANIMCMD_FRAME(0x64, 0x64, 0, 1),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gAffineAnims_DragonRageFire[] =
{
    sAffineAnim_DragonRageFire_0,
    sAffineAnim_DragonRageFire_1,
};

const struct SpriteTemplate gDracoMeteorRocksSpriteTemplate =
{
    .tileTag = ANIM_TAG_ROCKS,
    .paletteTag = ANIM_TAG_FAIRY_LOCK_CHAINS,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .callback = AnimDracoMeteorRock,
};

const struct SpriteTemplate gDracoMeteorTailSpriteTemplate =
{
    .tileTag = ANIM_TAG_WATER_GUN,
    .paletteTag = ANIM_TAG_WATER_GUN,
    .oam = &gOamData_AffineDouble_ObjBlend_16x16,
    .affineAnims = sSpriteAffineAnimTable_HydroCannonBall,
    .callback = AnimDracoMeteorRock,
};

const union AnimCmd gDragonRushAnimCmds[] =
{
    ANIMCMD_FRAME(0, 4),
    ANIMCMD_FRAME(64, 4),
    ANIMCMD_END,
};

const union AnimCmd *const gDragonRushAnimTable[] =
{
    gDragonRushAnimCmds,
};

const union AffineAnimCmd gDragonRushAffineanimCmds1[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(0, 0, -4, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gDragonRushAffineanimCmds2[] =
{
    AFFINEANIMCMD_FRAME(-0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(0, 0, 4, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gDragonRushAffineAnimTable[] =
{
    gDragonRushAffineanimCmds1,
    gDragonRushAffineanimCmds2,
};

const struct SpriteTemplate gDragonRushSpriteTemplate =
{
    .tileTag = ANIM_TAG_SLAM_HIT_2,
    .paletteTag = ANIM_TAG_RED_HEART,
    .oam = &gOamData_AffineNormal_ObjNormal_64x64,
    .anims = gDragonRushAnimTable,
    .affineAnims = gDragonRushAffineAnimTable,
    .callback = AnimDragonRush,
};

const struct SpriteTemplate gDragonPulseSpriteTemplate =
{
    .tileTag = ANIM_TAG_DRAGON_PULSE,
    .paletteTag = ANIM_TAG_DRAGON_PULSE,
    .oam = &gOamData_AffineOff_ObjNormal_16x32,
    .callback = TranslateAnimSpriteToTargetMonLocation,
};

void AnimDragonRush(struct Sprite *sprite)
{
    if (IsOnPlayerSide(gBattleAnimTarget))
    {
        sprite->x -= gBattleAnimArgs[0];
        sprite->y += gBattleAnimArgs[1];
        sprite->data[0] = -11;
        sprite->data[1] = 192;
        StartSpriteAffineAnim(sprite, 1);
    }
    else
    {
        sprite->data[0] = 11;
        sprite->data[1] = 192;
        sprite->x += gBattleAnimArgs[0];
        sprite->y += gBattleAnimArgs[1];
    }

    sprite->callback = AnimDragonRushStep;
}

void AnimDragonRushStep(struct Sprite *sprite)
{
    
    if (IsOnPlayerSide(gBattleAnimTarget))
    {
        sprite->data[1] += sprite->data[0];
        sprite->data[1] &= 0xFF;
    }
    else
    {
        sprite->data[1] += sprite->data[0];
        sprite->data[1] &= 0xFF;
    }

    sprite->x2 = Cos(sprite->data[1], 20);
    sprite->y2 = Sin(sprite->data[1], 20);
    if (sprite->animEnded)
        DestroyAnimSprite(sprite);

    sprite->data[2]++;
}

void StartDragonFireTranslation(struct Sprite *sprite)
{
    CMD_ARGS(initialX, initialY, targetX, targetY, duration);

    SetSpriteCoordsToAnimAttackerCoords(sprite);
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
    if (!IsOnPlayerSide(gBattleAnimAttacker))
    {
        sprite->x -= cmd->initialY;
        sprite->y += cmd->initialY;
        sprite->data[2] -= cmd->targetX;
        sprite->data[4] += cmd->targetY;
    }
    else
    {
        sprite->x += cmd->initialX;
        sprite->y += cmd->initialY;
        sprite->data[2] += cmd->targetX;
        sprite->data[4] += cmd->targetY;
        StartSpriteAnim(sprite, 1);
    }

    sprite->data[0] = cmd->duration;
    sprite->callback = StartAnimLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
}

void AnimDragonRageFirePlume(struct Sprite *sprite)
{
    CMD_ARGS(relativeTo, x, y);

    if (cmd->relativeTo == ANIM_ATTACKER)
    {
        sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X);
        sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y);
    }
    else
    {
        sprite->x = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X);
        sprite->y = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y);
    }

    SetAnimSpriteInitialXOffset(sprite, cmd->x);
    sprite->y += cmd->y;
    sprite->callback = RunStoredCallbackWhenAnimEnds;
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
}

void AnimDragonFireToTarget(struct Sprite *sprite)
{
    if (!IsOnPlayerSide(gBattleAnimAttacker))
        StartSpriteAffineAnim(sprite, 1);

    StartDragonFireTranslation(sprite);
}

void AnimOverheatFlame(struct Sprite *sprite)
{
    CMD_ARGS(speed, unk1, unk2, duration, y);

    int yAmplitude = (cmd->unk2 * 3) / 5;
    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET) + cmd->y;
    sprite->data[1] = Cos(cmd->unk1, cmd->unk2);
    sprite->data[2] = Sin(cmd->unk1, yAmplitude);
    sprite->x += sprite->data[1] * cmd->speed;
    sprite->y += sprite->data[2] * cmd->speed;
    sprite->data[3] = cmd->duration;
    sprite->callback = AnimOverheatFlame_Step;
}

void AnimOverheatFlame_Step(struct Sprite *sprite)
{
    sprite->data[4] += sprite->data[1];
    sprite->data[5] += sprite->data[2];
    sprite->x2 = sprite->data[4] / 10;
    sprite->y2 = sprite->data[5] / 10;
    if (++sprite->data[0] > sprite->data[3])
        DestroyAnimSprite(sprite);
}

void AnimDracoMeteorRock(struct Sprite *sprite)
{
    if (IsOnPlayerSide(gBattleAnimTarget))
    {
        sprite->data[0] = sprite->x - gBattleAnimArgs[0];
        sprite->data[2] = sprite->x - gBattleAnimArgs[2];
    }
    else
    {
        sprite->data[0] = sprite->x + gBattleAnimArgs[0];
        sprite->data[2] = sprite->x + gBattleAnimArgs[2];
    }

    sprite->data[1] = sprite->y + gBattleAnimArgs[1];
    sprite->data[3] = sprite->y + gBattleAnimArgs[3];
    sprite->data[4] = gBattleAnimArgs[4];

    sprite->data[6] = gBattleAnimArgs[2];
    sprite->data[7] = gBattleAnimArgs[3];

    sprite->x = sprite->data[0];
    sprite->y = sprite->data[1];
    sprite->callback = AnimDracoMeteorRock_Step;
}

void AnimDracoMeteorRock_Step(struct Sprite *sprite)
{
    sprite->x2 = ((sprite->data[2] - sprite->data[0]) * sprite->data[5]) / sprite->data[4];
    sprite->y2 = ((sprite->data[3] - sprite->data[1]) * sprite->data[5]) / sprite->data[4];

    if (sprite->data[5] == sprite->data[4])
        DestroyAnimSprite(sprite);

    sprite->data[5]++;
}


// ---- from battle_anim_effects_1.c ----
const union AffineAnimCmd sFeintAffineZoom[] =
{
    AFFINEANIMCMD_FRAME(0x200, 0x200, 0, 0),
    AFFINEANIMCMD_FRAME(-30, -30, 0, 10),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sTrumpCardAffine0[] =
{
    AFFINEANIMCMD_FRAME(0xC0, 0xC0, 30, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sTrumpCardAffine1[] =
{
    AFFINEANIMCMD_FRAME(0xA0, 0xA0, 40, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sTrumpCardAffine2[] =
{
    AFFINEANIMCMD_FRAME(0xD0, 0xD0, -20, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sTrumpCardAffine3[] =
{
    AFFINEANIMCMD_FRAME(0xE0, 0xE0, 40, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sTrumpCardAffine4[] =
{
    AFFINEANIMCMD_FRAME(0xF0, 0xF0, 60, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd * const sTrumpCardAffineAnims[] =
{
    sTrumpCardAffine0,
    sTrumpCardAffine1,
    sTrumpCardAffine2,
    sTrumpCardAffine3,
    sTrumpCardAffine4
};

const union AffineAnimCmd * const sFeintAffineAnims[] =
{
    sFeintAffineZoom,
};

const union AnimCmd sTrumpCardFrame0[] =
{
    ANIMCMD_FRAME(0, 0),
    ANIMCMD_END
};

const union AnimCmd sTrumpCardFrame1[] =
{
    ANIMCMD_FRAME(4, 0),
    ANIMCMD_END
};

const union AnimCmd sTrumpCardFrame2[] =
{
    ANIMCMD_FRAME(8, 0),
    ANIMCMD_END
};

const union AnimCmd sTrumpCardParticleFrame0[] =
{
    ANIMCMD_FRAME(0, 0),
    ANIMCMD_END
};

const union AnimCmd sTrumpCardParticleFrame1[] =
{
    ANIMCMD_FRAME(1, 0),
    ANIMCMD_END
};

const union AnimCmd sTrumpCardParticleFrame2[] =
{
    ANIMCMD_FRAME(2, 0),
    ANIMCMD_END
};

const union AnimCmd * const sTrumpCardAnims[] =
{
    sTrumpCardFrame0,
    sTrumpCardFrame1,
    sTrumpCardFrame2
};

const union AnimCmd * const sTrumpCardParticleAnims[] =
{
    sTrumpCardParticleFrame0,
    sTrumpCardParticleFrame1,
    sTrumpCardParticleFrame2,
};

const union AffineAnimCmd sAccupressureTurn[] =
{
    AFFINEANIMCMD_FRAME(0, 0, 1, 20),
    AFFINEANIMCMD_FRAME(0, 0, -1, 40),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sAccupressureStill[] =
{
    AFFINEANIMCMD_FRAME(256, 256, 0, 0),
    AFFINEANIMCMD_END
};

const union AffineAnimCmd * const sAccupressureAffineAnims[] =
{
    sAccupressureStill,
    sAccupressureTurn
};

const union AffineAnimCmd sSmallCloundsInit[] =
{
    AFFINEANIMCMD_FRAME(0x100,0x100, 0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sSmallCloudsVariant0[] =
{
    AFFINEANIMCMD_FRAME(0x100,0x100, 0, 0),
    AFFINEANIMCMD_FRAME(-10, -10, 0, 15),
    AFFINEANIMCMD_END
};

const union AffineAnimCmd sSmallCloudsVariant1[] =
{
    AFFINEANIMCMD_FRAME(0x180,0x180, 0, 0),
    AFFINEANIMCMD_FRAME(-18, -18, 0, 21),
    AFFINEANIMCMD_END
};

const union AffineAnimCmd sSmallCloudsVariant2[] =
{
    AFFINEANIMCMD_FRAME(0xC0, 0xC0, 0, 0),
    AFFINEANIMCMD_FRAME(-6, -6, 0, 15),
    AFFINEANIMCMD_END
};

const union AffineAnimCmd * const sSmallCloudSpriteAffineAnimTable[] =
{
    sSmallCloundsInit,
    sSmallCloudsVariant0,
    sSmallCloudsVariant1,
    sSmallCloudsVariant2,
};

const struct SpriteTemplate gWorrySeedSpriteTemplate =
{
    .tileTag = ANIM_TAG_WORRY_SEED,
    .paletteTag = ANIM_TAG_WORRY_SEED,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .callback = AnimMoveWorrySeed
};

const struct SpriteTemplate gSmallCloudTemplate =
{
    .tileTag = ANIM_TAG_SMALL_CLOUD,
    .paletteTag = ANIM_TAG_SMALL_CLOUD,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = sSmallCloudSpriteAffineAnimTable,
    .callback = AnimMoveSmallCloud
};

const struct SpriteTemplate gAcupressureSpriteTemplate =
{
    .tileTag = ANIM_TAG_ACUPRESSURE,
    .paletteTag = ANIM_TAG_ACUPRESSURE,
    .oam = &gOamData_AffineDouble_ObjNormal_32x32,
    .affineAnims = sAccupressureAffineAnims,
    .callback = AnimMoveAccupressure,
};

const struct SpriteTemplate gWringOutHandSpriteTemplate =
{
    .tileTag = ANIM_TAG_WRING_OUT,
    .paletteTag = ANIM_TAG_WRING_OUT,
    .oam = &gOamData_AffineDouble_ObjNormal_32x32,
    .callback = AnimMoveWringOut,
};

const struct SpriteTemplate gTrumpCardParticleSpriteTempalte =
{
    .tileTag = ANIM_TAG_TRUMP_CARD_PARTICLES,
    .paletteTag = ANIM_TAG_TRUMP_CARD_PARTICLES,
    .oam = &gOamData_AffineDouble_ObjNormal_8x8,
    .anims = sTrumpCardParticleAnims,
    .affineAnims = sTrumpCardAffineAnims,
    .callback = AnimMoveTrumpCardParticle
};

const struct SpriteTemplate gTrumpCardSpriteTemplate =
{
    .tileTag = ANIM_TAG_TRUMP_CARD,
    .paletteTag = ANIM_TAG_TRUMP_CARD,
    .oam = &gOamData_AffineDouble_ObjNormal_16x16,
    .anims = sTrumpCardAnims,
    .callback = AnimMoveTrumpCard
};

const struct SpriteTemplate gFeintSwipeSpriteTemplate =
{
    .tileTag = ANIM_TAG_FEINT,
    .paletteTag = ANIM_TAG_FEINT,
    .oam = &gOamData_AffineNormal_ObjNormal_64x64,
    .callback = AnimMoveFeintSwipe,
};

const struct SpriteTemplate gFeintZoomSpriteTemplate =
{
    .tileTag = ANIM_TAG_FEINT,
    .paletteTag = ANIM_TAG_FEINT,
    .oam = &gOamData_AffineNormal_ObjNormal_64x64,
    .affineAnims = sFeintAffineAnims,
    .callback = AnimMoveFeintZoom,
};

const union AnimCmd gPowerAbsorptionOrbAnimCmds[] =
{
    ANIMCMD_FRAME(8, 1),
    ANIMCMD_END,
};

const union AnimCmd *const gPowerAbsorptionOrbAnimTable[] =
{
    gPowerAbsorptionOrbAnimCmds,
};

const union AffineAnimCmd gPowerAbsorptionOrbAffineAnimCmds[] = {
    AFFINEANIMCMD_FRAME(-5, -5, 0, 1),
    AFFINEANIMCMD_JUMP(0),
};

const union AffineAnimCmd *const gPowerAbsorptionOrbAffineAnimTable[] = {
    gPowerAbsorptionOrbAffineAnimCmds,
};

const struct SpriteTemplate gPluckParticleSpriteTemplate =
{
    .tileTag = ANIM_TAG_SEED_BROWN,
    .paletteTag = ANIM_TAG_SEED_BROWN,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .callback = AnimPluck,
};

const union AnimCmd gSporeParticleAnimCmds1[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

const union AnimCmd gSporeParticleAnimCmds2[] =
{
    ANIMCMD_FRAME(4, 7),
    ANIMCMD_END,
};

const union AnimCmd *const gSporeParticleAnimTable[] =
{
    gSporeParticleAnimCmds1,
    gSporeParticleAnimCmds2,
};

const union AnimCmd gPetalDanceBigFlowerAnimCmds[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

const union AnimCmd gPetalDanceSmallFlowerAnimCmds[] =
{
    ANIMCMD_FRAME(4, 1),
    ANIMCMD_END,
};

const union AnimCmd *const gPetalDanceBigFlowerAnimTable[] =
{
    gPetalDanceBigFlowerAnimCmds,
};

const union AnimCmd *const gPetalDanceSmallFlowerAnimTable[] =
{
    gPetalDanceSmallFlowerAnimCmds,
};

const union AnimCmd gRazorLeafParticleAnimCmds1[] =
{
    ANIMCMD_FRAME(0, 5),
    ANIMCMD_FRAME(4, 5),
    ANIMCMD_FRAME(8, 5),
    ANIMCMD_FRAME(12, 5),
    ANIMCMD_FRAME(16, 5),
    ANIMCMD_FRAME(20, 5),
    ANIMCMD_FRAME(16, 5),
    ANIMCMD_FRAME(12, 5),
    ANIMCMD_FRAME(8, 5),
    ANIMCMD_FRAME(4, 5),
    ANIMCMD_JUMP(0),
};

const union AnimCmd gRazorLeafParticleAnimCmds2[] =
{
    ANIMCMD_FRAME(24, 5),
    ANIMCMD_FRAME(28, 5),
    ANIMCMD_FRAME(32, 5),
    ANIMCMD_END,
};

const union AnimCmd *const gRazorLeafParticleAnimTable[] =
{
    gRazorLeafParticleAnimCmds1,
    gRazorLeafParticleAnimCmds2,
};

const struct SpriteTemplate gGrassPledgeSpriteTemplate =
{
    .tileTag = ANIM_TAG_LEAF,
    .paletteTag = ANIM_TAG_LEAF,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gRazorLeafParticleAnimTable,
    .callback = AnimFlyUpTarget,
};

const struct SpriteTemplate gAttackOrderParticleSpriteTemplate =
{
    .tileTag = ANIM_TAG_ATTACK_ORDER,
    .paletteTag = ANIM_TAG_ATTACK_ORDER,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gRazorLeafParticleAnimTable,
    .callback = AnimMoveTwisterParticle,
};

const union AnimCmd gRazorLeafCutterAnimCmds[] =
{
    ANIMCMD_FRAME(0, 3),
    ANIMCMD_FRAME(0, 3, .hFlip = TRUE),
    ANIMCMD_FRAME(0, 3, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_FRAME(0, 3, .vFlip = TRUE),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gRazorLeafCutterAnimTable[] =
{
    gRazorLeafCutterAnimCmds,
};

const union AffineAnimCmd gSwiftStarAffineAnimCmds[] = {
    AFFINEANIMCMD_FRAME(0, 0, 0, 1),
    AFFINEANIMCMD_JUMP(0),
};

const union AffineAnimCmd *const gSwiftStarAffineAnimTable[] = {
    gSwiftStarAffineAnimCmds,
};

const union AnimCmd gCuttingSliceAnimCmds[] =
{
    ANIMCMD_FRAME(0, 5),
    ANIMCMD_FRAME(16, 5),
    ANIMCMD_FRAME(32, 5),
    ANIMCMD_FRAME(48, 5),
    ANIMCMD_END,
};

const union AnimCmd *const gCuttingSliceAnimTable[] =
{
    gCuttingSliceAnimCmds,
};

const union AnimCmd gGrantingStarsAnimCmds[] =
{
    ANIMCMD_FRAME(0, 7),
    ANIMCMD_FRAME(16, 7),
    ANIMCMD_FRAME(32, 7),
    ANIMCMD_FRAME(48, 7),
    ANIMCMD_FRAME(64, 7),
    ANIMCMD_FRAME(80, 7),
    ANIMCMD_FRAME(96, 7),
    ANIMCMD_FRAME(112, 7),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gGrantingStarsAnimTable[] =
{
    gGrantingStarsAnimCmds,
};

const union AnimCmd gOctazookaAnimCmds[] =
{
    ANIMCMD_FRAME(0, 3),
    ANIMCMD_FRAME(16, 3),
    ANIMCMD_FRAME(32, 3),
    ANIMCMD_FRAME(48, 3),
    ANIMCMD_FRAME(64, 3),
    ANIMCMD_END,
};

const union AnimCmd *const gOctazookaAnimTable[] =
{
    gOctazookaAnimCmds,
};

const union AnimCmd gConversionAnimCmds[] =
{
    ANIMCMD_FRAME(3, 5),
    ANIMCMD_FRAME(2, 5),
    ANIMCMD_FRAME(1, 5),
    ANIMCMD_FRAME(0, 5),
    ANIMCMD_END,
};

const union AnimCmd *const gConversionAnimTable[] =
{
    gConversionAnimCmds,
};

const union AffineAnimCmd gConversionAffineAnimCmds[] =
{
    AFFINEANIMCMD_FRAME(0x200, 0x200, 0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gConversionAffineAnimTable[] =
{
    gConversionAffineAnimCmds,
};

const union AnimCmd gMoonlightSparkleAnimCmds[] =
{
    ANIMCMD_FRAME(0, 8),
    ANIMCMD_FRAME(4, 8),
    ANIMCMD_FRAME(8, 8),
    ANIMCMD_FRAME(12, 8),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gMoonlightSparkleAnimTable[] =
{
    gMoonlightSparkleAnimCmds,
};

const struct SpriteTemplate gPowerOrbs_Float =
{
    .tileTag = ANIM_TAG_RED_ORB,
    .paletteTag = ANIM_TAG_RED_ORB,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gSporeParticleAnimTable,
    .callback = AnimSporeParticle,
};

const union AnimCmd gRockPolishStreak_AnimCmd[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_FRAME(4, 2),
    ANIMCMD_FRAME(8, 3),
    ANIMCMD_FRAME(12, 15),
    ANIMCMD_FRAME(8, 3),
    ANIMCMD_FRAME(4, 2),
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

const union AnimCmd *const gRockPolishStreak_AnimCmds[] =
{
    gRockPolishStreak_AnimCmd,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd0[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd1[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x10, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd2[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x20, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd3[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x30, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd4[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x40, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd5[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x50, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd6[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x60, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd7[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x70, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd8[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x80, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmd9[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0x90, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdA[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0xA0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdB[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0xB0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdC[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0xC0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdD[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0xD0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdE[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0xE0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gRockPolishStreak_AffineAnimCmdF[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0xF0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gRockPolishStreak_AffineAnimCmds[] =
{
    gRockPolishStreak_AffineAnimCmd0,
    gRockPolishStreak_AffineAnimCmd1,
    gRockPolishStreak_AffineAnimCmd2,
    gRockPolishStreak_AffineAnimCmd3,
    gRockPolishStreak_AffineAnimCmd4,
    gRockPolishStreak_AffineAnimCmd5,
    gRockPolishStreak_AffineAnimCmd6,
    gRockPolishStreak_AffineAnimCmd7,
    gRockPolishStreak_AffineAnimCmd8,
    gRockPolishStreak_AffineAnimCmd9,
    gRockPolishStreak_AffineAnimCmdA,
    gRockPolishStreak_AffineAnimCmdB,
    gRockPolishStreak_AffineAnimCmdC,
    gRockPolishStreak_AffineAnimCmdD,
    gRockPolishStreak_AffineAnimCmdE,
    gRockPolishStreak_AffineAnimCmdF,
};

const struct SpriteTemplate gRockPolishStreakSpriteTemplate =
{
    .tileTag = ANIM_TAG_WHITE_STREAK,
    .paletteTag = ANIM_TAG_WHITE_STREAK,
    .oam = &gOamData_AffineDouble_ObjBlend_32x8,
    .anims = gRockPolishStreak_AnimCmds,
    .affineAnims = gRockPolishStreak_AffineAnimCmds,
    .callback = AnimRockPolishStreak,
};

const union AnimCmd gRockPolishSparkle_AnimCmd1[] =
{
    ANIMCMD_FRAME(0, 7),
    ANIMCMD_FRAME(4, 7),
    ANIMCMD_FRAME(8, 7),
    ANIMCMD_FRAME(12, 7),
    ANIMCMD_END,
};

const union AnimCmd *const gRockPolishSparkle_AnimCmds[] =
{
    gRockPolishSparkle_AnimCmd1,
};

const struct SpriteTemplate gRockPolishSparkleSpriteTemplate =
{
    .tileTag = ANIM_TAG_SPARKLE_3,
    .paletteTag = ANIM_TAG_SPARKLE_3,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gRockPolishSparkle_AnimCmds,
    .callback = AnimRockPolishSparkle,
};

const struct SpriteTemplate gPoisonJabProjectileSpriteTemplate =
{
    .tileTag = ANIM_TAG_PURPLE_JAB,
    .paletteTag = ANIM_TAG_PURPLE_JAB,
    .oam = &gOamData_AffineDouble_ObjBlend_32x16,
    .callback = AnimPoisonJabProjectile,
};

const union AnimCmd gNightSlashLeftAnimCmd0[] =
{
    ANIMCMD_FRAME(0, 4),
    ANIMCMD_FRAME(16, 4),
    ANIMCMD_FRAME(32, 4),
    ANIMCMD_FRAME(48, 4),
    ANIMCMD_END,
};

const union AnimCmd gNightSlashLeftAnimCmd1[] =
{
    ANIMCMD_FRAME(48, 4),
    ANIMCMD_END,
};

const union AnimCmd *const gNightSlashLeftAnimTable[] =
{
    gNightSlashLeftAnimCmd0,
    gNightSlashLeftAnimCmd1,
};

const struct SpriteTemplate gNightSlashLeftSpriteTemplate =
{
    .tileTag = ANIM_TAG_SLASH,
    .paletteTag = ANIM_TAG_SLASH,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gNightSlashLeftAnimTable,
    .callback = AnimNightSlash,
};

const union AnimCmd gNightSlashRightAnimCmd0[] =
{
    ANIMCMD_FRAME(0, 4, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_FRAME(16, 4, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_FRAME(32, 4, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_FRAME(48, 4, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_END,
};

const union AnimCmd gNightSlashRightAnimCmd1[] =
{
    ANIMCMD_FRAME(48, 4, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_END,
};

const union AnimCmd *const gNightSlashRightAnimTable[] =
{
    gNightSlashRightAnimCmd0,
    gNightSlashRightAnimCmd1,
};

const struct SpriteTemplate gNightSlashRightSpriteTemplate =
{
    .tileTag = ANIM_TAG_SLASH,
    .paletteTag = ANIM_TAG_SLASH,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gNightSlashRightAnimTable,
    .callback = AnimNightSlash,
};

const struct SpriteTemplate gLuckyChantBigStarsSpriteTemplate =
{
    .tileTag = ANIM_TAG_GOLD_STARS,
    .paletteTag = ANIM_TAG_GOLD_STARS,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gPetalDanceBigFlowerAnimTable,
    .callback = AnimPetalDanceBigFlower,
};

const struct SpriteTemplate gLuckyChantSmallStarsSpriteTemplate =
{
    .tileTag = ANIM_TAG_GOLD_STARS,
    .paletteTag = ANIM_TAG_GOLD_STARS,
    .oam = &gOamData_AffineOff_ObjNormal_8x8,
    .anims = gPetalDanceSmallFlowerAnimTable,
    .callback = AnimPetalDanceSmallFlower,
};

#undef WOOD_HAMMER_SCALE_STEP
#define WOOD_HAMMER_SCALE_STEP 5
#undef WOOD_HAMMER_CC_ROTATION_STEP
#define WOOD_HAMMER_CC_ROTATION_STEP 2
#undef WOOD_HAMMER_BACKWARDS_DURATION
#define WOOD_HAMMER_BACKWARDS_DURATION 40
#undef WOOD_HAMMER_ROTATED_AMOUNT
#define WOOD_HAMMER_ROTATED_AMOUNT (WOOD_HAMMER_CC_ROTATION_STEP * WOOD_HAMMER_BACKWARDS_DURATION)
#undef WOOD_HAMMER_SCALED_AMOUNT
#define WOOD_HAMMER_SCALED_AMOUNT (WOOD_HAMMER_SCALE_STEP * WOOD_HAMMER_BACKWARDS_DURATION)
const union AffineAnimCmd gWoodHammerHammerAffineAnimCmd_BackwardsRotateAndScale[] =
{
    AFFINEANIMCMD_FRAME(WOOD_HAMMER_SCALE_STEP, WOOD_HAMMER_SCALE_STEP, WOOD_HAMMER_CC_ROTATION_STEP, WOOD_HAMMER_BACKWARDS_DURATION),
    AFFINEANIMCMD_END
};

const union AffineAnimCmd gWoodHammerHammerAffineAnimCmd_BackwardsRotateAndScaleFlipped[] =
{
    AFFINEANIMCMD_FRAME(-0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(-WOOD_HAMMER_SCALE_STEP, WOOD_HAMMER_SCALE_STEP, -WOOD_HAMMER_CC_ROTATION_STEP, WOOD_HAMMER_BACKWARDS_DURATION),
    AFFINEANIMCMD_END
};

const union AffineAnimCmd gWoodHammerHammerAffineAnimCmd_PunchClockwise[] =
{
    AFFINEANIMCMD_FRAME(0x100 + WOOD_HAMMER_SCALED_AMOUNT, 0x100 + WOOD_HAMMER_SCALED_AMOUNT, WOOD_HAMMER_ROTATED_AMOUNT, 0),
    AFFINEANIMCMD_FRAME(0, 0, -16, 7),
    AFFINEANIMCMD_END
};

const union AffineAnimCmd gWoodHammerHammerAffineAnimCmd_PunchCounterClockwise[] =
{
    AFFINEANIMCMD_FRAME(-0x100 - WOOD_HAMMER_SCALED_AMOUNT, 0x100 + WOOD_HAMMER_SCALED_AMOUNT, -WOOD_HAMMER_ROTATED_AMOUNT, 0),
    AFFINEANIMCMD_FRAME(0, 0, 16, 7),
    AFFINEANIMCMD_END
};

const union AffineAnimCmd *const gWoodHammerHammerAffineAnims[] =
{
    gWoodHammerHammerAffineAnimCmd_BackwardsRotateAndScale,
    gWoodHammerHammerAffineAnimCmd_BackwardsRotateAndScaleFlipped,
    gWoodHammerHammerAffineAnimCmd_PunchClockwise,
    gWoodHammerHammerAffineAnimCmd_PunchCounterClockwise,
};

const union AnimCmd gWoodHammerSmallAnimCmd_1[] =
{
    ANIMCMD_FRAME(48, 1),
    ANIMCMD_END,
};

const union AnimCmd gWoodHammerSmallAnimCmd_2[] =
{
    ANIMCMD_FRAME(64, 1),
    ANIMCMD_END,
};

const union AnimCmd gWoodHammerSmallAnimCmd_3[] =
{
    ANIMCMD_FRAME(80, 1),
    ANIMCMD_END,
};

const union AnimCmd *const gWoodHammerSmallAnims[] =
{
    gWoodHammerSmallAnimCmd_1,
    gWoodHammerSmallAnimCmd_2,
    gWoodHammerSmallAnimCmd_3,
};

const struct SpriteTemplate gGrassKnotSpriteTemplate =
{
    .tileTag = ANIM_TAG_RAZOR_LEAF,
    .paletteTag = ANIM_TAG_RAZOR_LEAF,
    .oam = &gOamData_AffineOff_ObjNormal_32x16,
    .anims = gRazorLeafCutterAnimTable,
    .callback = AnimGrassKnot,
};

const struct SpriteTemplate gWoodHammerSmallSpriteTemplate =
{
    .tileTag = ANIM_TAG_WOOD_HAMMER,
    .paletteTag = ANIM_TAG_WOOD_HAMMER,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gWoodHammerSmallAnims,
    .callback = AnimWoodHammerSmall,
};

const struct SpriteTemplate gWoodHammerHammerSpriteTemplate =
{
    .tileTag = ANIM_TAG_WOOD_HAMMER_HAMMER,
    .paletteTag = ANIM_TAG_WOOD_HAMMER_HAMMER,
    .oam = &gOamData_AffineDouble_ObjNormal_64x64,
    .affineAnims = gWoodHammerHammerAffineAnims,
    .callback = AnimWoodHammerHammer,
};

const struct SpriteTemplate gJudgmentGrayOutwardSpikesTemplate =
{
    .tileTag = ANIM_TAG_GREEN_SPIKE,
    .paletteTag = ANIM_TAG_GUST,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .callback = AnimNeedleArmSpike
};

const struct SpriteTemplate gJudgmentGrayInwardOrbsTemplate =
{
    .tileTag = ANIM_TAG_ORBS,
    .paletteTag = ANIM_TAG_HANDS_AND_FEET,
    .oam = &gOamData_AffineNormal_ObjBlend_16x16,
    .anims = gPowerAbsorptionOrbAnimTable,
    .callback = AnimNeedleArmSpike
};

const struct SpriteTemplate gDarkVoidPurpleStarsTemplate =
{
    .tileTag = ANIM_TAG_SPARKLE_2,
    .paletteTag = ANIM_TAG_POISON_BUBBLE,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gGrantingStarsAnimTable,
    .callback = AnimGrantingStars
};

const struct SpriteTemplate gSeedFlareGreenCirclesTemplate =
{
    .tileTag = ANIM_TAG_ORBS,
    .paletteTag = ANIM_TAG_RAZOR_LEAF,
    .oam = &gOamData_AffineNormal_ObjBlend_16x16,
    .anims = gPowerAbsorptionOrbAnimTable,
    .affineAnims = gPowerAbsorptionOrbAffineAnimTable,
    .callback = AnimPowerAbsorptionOrb
};

const struct SpriteTemplate gAcrobaticsSlashesSpriteTemplate =
{
    .tileTag = ANIM_TAG_WHITE_STREAK,
    .paletteTag = ANIM_TAG_WHITE_STREAK,
    .oam = &gOamData_AffineDouble_ObjBlend_32x8,
    .anims = gRockPolishStreak_AnimCmds,
    .affineAnims = gRockPolishStreak_AffineAnimCmds,
    .callback = AnimAcrobaticsSlashes,
};

const struct SpriteTemplate gPsyshockOrbSpriteTemplate =
{
    .tileTag = ANIM_TAG_RED_ORB_2,
    .paletteTag = ANIM_TAG_POISON_JAB,
    .oam = &gOamData_AffineOff_ObjNormal_8x8,
    .callback = AnimPoisonJabProjectile,
};

const struct SpriteTemplate gPsyshockSmokeSpriteTemplate =
{
    .tileTag = ANIM_TAG_GRAY_SMOKE,
    .paletteTag = ANIM_TAG_WISP_FIRE,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gOctazookaAnimTable,
    .callback = AnimSpriteOnMonPos,
};

void AnimGrassKnot(struct Sprite *sprite)
{
    if (GetPartnerBattler(gBattleAnimAttacker) == gBattleAnimTarget && GetBattlerPosition(gBattleAnimTarget) < B_POSITION_PLAYER_RIGHT)
        gBattleAnimArgs[0] *= -1;

    InitSpritePosToAnimTarget(sprite, TRUE);

    if (!IsOnPlayerSide(gBattleAnimAttacker))
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];

    sprite->data[0] = gBattleAnimArgs[3];
    sprite->data[1] = sprite->x;
    sprite->data[2] = sprite->x + gBattleAnimArgs[2];
    sprite->data[3] = sprite->y;
    sprite->data[4] = sprite->y;

    InitAnimLinearTranslation(sprite);

    sprite->data[5] = gBattleAnimArgs[5];
    sprite->data[6] = gBattleAnimArgs[4];
    sprite->data[7] = 0;

    sprite->callback = AnimGrassKnotStep;
}

void AnimGrassKnotStep(struct Sprite *sprite)
{
    if (!AnimTranslateLinear(sprite))
    {
        sprite->y2 += Sin(sprite->data[7] >> 8, sprite->data[5]);
        sprite->data[7] += sprite->data[6];
    }
    else
    {
        DestroyAnimSprite(sprite);
    }
}

void AnimWoodHammerSmall(struct Sprite *sprite)
{
    StartSpriteAnim(sprite, gBattleAnimArgs[5]);
    AnimateSprite(sprite);

    if (!IsOnPlayerSide(gBattleAnimAttacker))
        sprite->x -= gBattleAnimArgs[0];
    else
        sprite->x += gBattleAnimArgs[0];

    sprite->y += gBattleAnimArgs[1];

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[1] = sprite->x;
    sprite->data[2] = sprite->x + gBattleAnimArgs[2];
    sprite->data[3] = sprite->y;
    sprite->data[4] = sprite->y + gBattleAnimArgs[3];

    InitSpriteDataForLinearTranslation(sprite);
    sprite->data[3] = 0;
    sprite->data[4] = 0;

    sprite->callback = TranslateSpriteLinearFixedPoint;
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
}

#undef HAMMER_X_OFFSET
#define HAMMER_X_OFFSET 40
#undef HAMMER_PUNCH_WAIT_FRAMES
#define HAMMER_PUNCH_WAIT_FRAMES 37
void AnimWoodHammerHammer(struct Sprite *sprite)
{
    if (!IsOnPlayerSide(gBattleAnimAttacker))
    {
        sprite->x += HAMMER_X_OFFSET;
        StartSpriteAffineAnim(sprite, 1);
    }
    else
    {
        sprite->x -= HAMMER_X_OFFSET;
        StartSpriteAffineAnim(sprite, 0);
    }
    sprite->data[6] = HAMMER_PUNCH_WAIT_FRAMES;
    sprite->callback = AnimWoodHammerHammer_WaitForPunch;
}

void AnimWoodHammerHammer_WaitForPunch(struct Sprite *sprite)
{
    if (!sprite->affineAnimEnded)
        return;

    if (sprite->data[6] != 0)
    {
        sprite->data[6]--;
        if (sprite->data[6] & 1)
        {
            if ((sprite->data[6] / 2) & 1)
                sprite->x2++;
            else
                sprite->x2--;
        }
        return;
    }

    if (!IsOnPlayerSide(gBattleAnimAttacker))
    {
        StartSpriteAffineAnim(sprite, 3);
    }
    else
    {
        StartSpriteAffineAnim(sprite, 2);
    }
    sprite->callback = AnimWoodHammerHammer_WaitForDestruction;
}

void AnimWoodHammerHammer_WaitForDestruction(struct Sprite *sprite)
{
    if (sprite->affineAnimEnded)
    {
        DestroySpriteAndMatrix(sprite);
    }
}

#undef HAMMER_X_OFFSET
#undef HAMMER_PUNCH_WAIT_FRAMES
void AnimPowerAbsorptionOrb(struct Sprite *sprite)
{
    CMD_ARGS(x, y, duration);

    InitSpritePosToAnimAttacker(sprite, TRUE);
    sprite->data[0] = cmd->duration;
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->callback = StartAnimLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
}

void AnimAbsorptionOrb(struct Sprite *sprite)
{
    CMD_ARGS(x, y, waveAmplitude, wavePeriod);

    InitSpritePosToAnimTarget(sprite, TRUE);
    sprite->data[0] = cmd->wavePeriod;
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->data[5] = cmd->waveAmplitude;
    InitAnimArcTranslation(sprite);
    sprite->callback = AnimAbsorptionOrb_Step;
}

void AnimAbsorptionOrb_Step(struct Sprite *sprite)
{
    if (TranslateAnimHorizontalArc(sprite))
        DestroyAnimSprite(sprite);
}

void AnimMoveWorrySeedWait(struct Sprite *sprite)
{
    if (TranslateAnimHorizontalArc(sprite))
        DestroyAnimSprite(sprite);
}

void AnimMoveWorrySeed(struct Sprite *sprite)
{
    InitSpritePosToAnimAttacker(sprite, TRUE);
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X);
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y);

    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[5] = gBattleAnimArgs[3];
    InitAnimArcTranslation(sprite);
    sprite->callback = AnimMoveWorrySeedWait;
}

void AnimMoveSmallCloudAnimate(struct Sprite *sprite)
{
    sprite->x2 += sprite->data[0];
    sprite->y2 += sprite->data[1];

    if (sprite->affineAnimEnded)
        DestroyAnimSprite(sprite);
}

#undef ONE_IF_ZERO
#define ONE_IF_ZERO(x) ((x) > 0 ? (x) : 1)
void AnimMoveSmallCloud(struct Sprite *sprite)
{
    InitSpritePosToAnimTarget(sprite, TRUE);
    sprite->data[0] = gBattleAnimArgs[3];
    sprite->data[1] = gBattleAnimArgs[4];
    sprite->callback = AnimMoveSmallCloudAnimate;
    StartSpriteAffineAnim(sprite, gBattleAnimArgs[2]+1);
}

void AnimPluckParticle(struct Sprite *sprite)
{
    if (sprite->data[0] > 0)
    {
        s16 yVelocity = sprite->data[5];
        s16 xVelocity = sprite->data[2];
        sprite->y -= yVelocity;
        sprite->x += xVelocity;
        if ((sprite->data[0] % 7) == 0)
        {
            sprite->data[5] = yVelocity-1;
        }
        sprite->data[0]--;
    }
    else
    {
        sprite->callback = DestroyAnimSprite;
    }
}

void AnimPluck(struct Sprite *sprite)
{
    InitSpritePosToAnimTarget(sprite, TRUE);

    sprite->data[0] = gBattleAnimArgs[2]; 
    sprite->data[5] = gBattleAnimArgs[3]; 
    sprite->data[2] = gBattleAnimArgs[4]; 
    sprite->x += gBattleAnimArgs[0];
    sprite->y += gBattleAnimArgs[1];
    sprite->callback = AnimPluckParticle;
}

void AnimMoveFeintSwipeStep(struct Sprite *sprite)
{
    switch (sprite->data[5])
    {
    case 0:
        if (AnimTranslateLinear(sprite))
        {
            
            sprite->x2 = 0;
            sprite->x += 64;
            sprite->data[5]++;
            sprite->data[0] = sprite->data[6];
            sprite->data[1] = sprite->x;
            sprite->data[2] = sprite->x - 64;
            sprite->data[3] = sprite->y;
            sprite->data[4] = sprite->y;
            InitAnimLinearTranslation(sprite);
        }
        break;
    case 1:
        if (AnimTranslateLinear(sprite))
        {
            sprite->callback = DestroyAnimSprite;
        }
        break;
    }

}

void AnimMoveFeintSwipe(struct Sprite *sprite)
{
    if (!IsOnPlayerSide(gBattleAnimAttacker))
    {
        gBattleAnimArgs[0] = -gBattleAnimArgs[0];
    }
    InitSpritePosToAnimTarget(sprite, TRUE);
    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[6] = gBattleAnimArgs[2];
    sprite->data[1] = sprite->x;
    sprite->data[2] = sprite->x + 64;
    sprite->data[3] = sprite->y;
    sprite->data[4] = sprite->y;
    sprite->data[5] = 0;
    InitAnimLinearTranslation(sprite);
    sprite->callback = AnimMoveFeintSwipeStep;
}

void AnimMoveFeintZoom(struct Sprite *sprite)
{
    InitSpritePosToAnimTarget(sprite, TRUE);
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
}

void AnimMoveTrumpCardArc(struct Sprite *sprite)
{
    if (AnimTranslateLinear(sprite))
    {
        DestroyAnimSprite(sprite);
    }
    else
    {
        sprite->y2 = Sin(sprite->data[5], -20);
        sprite->data[5] -= sprite->data[6];
    }

}

void AnimMoveTrumpCard(struct Sprite *sprite)
{
    if (!IsOnPlayerSide(gBattleAnimAttacker))
    {
        gBattleAnimArgs[0] = -gBattleAnimArgs[0];
    }
    InitSpritePosToAnimTarget(sprite, TRUE);
    StartSpriteAnim(sprite, gBattleAnimArgs[2]);
    sprite->data[0] = gBattleAnimArgs[3];
    sprite->data[1] = sprite->x;
    sprite->data[2] = sprite->x - 80;
    sprite->data[3] = sprite->y;
    sprite->data[4] = sprite->y;
    sprite->data[5] = 128;
    sprite->data[6] = 128 / sprite->data[0];
    InitAnimLinearTranslation(sprite);
    sprite->callback = AnimMoveTrumpCardArc;
}

void AnimMoveTrumpCardParticleAlive(struct Sprite *sprite)
{
    if (sprite->data[0] > 0)
    {
        s16 yVelocity = sprite->data[2];
        s16 xVelocity = sprite->data[1];
        sprite->y -= yVelocity;
        sprite->x += xVelocity;
        if ((sprite->data[0] % 2) == 0)
        {
            if (xVelocity > 0)
                xVelocity--;
            else if (xVelocity < 0)
                xVelocity++;

            if (yVelocity > 0)
                yVelocity--;
            else if (yVelocity < 0)
                yVelocity++;
            sprite->data[1] = xVelocity;
            sprite->data[2] = yVelocity;
        }
        sprite->data[0]--;
    }
    else
    {
        sprite->callback = DestroyAnimSprite;
    }
}

void AnimMoveTrumpCardParticle(struct Sprite *sprite)
{
    if (!IsOnPlayerSide(gBattleAnimAttacker))
    {
        gBattleAnimArgs[0] = -gBattleAnimArgs[0];
    }
    InitSpritePosToAnimTarget(sprite, TRUE);
    StartSpriteAnim(sprite, gBattleAnimArgs[2]);
    StartSpriteAffineAnim(sprite, gBattleAnimArgs[6]);
    sprite->data[0] = gBattleAnimArgs[3]; 
    sprite->data[1] = gBattleAnimArgs[4]; 
    sprite->data[2] = gBattleAnimArgs[5]; 
    sprite->callback = AnimMoveTrumpCardParticleAlive;
}

void AnimMoveAccupressureTransition(struct Sprite *sprite)
{
    switch (sprite->data[5])
    {
    case 0:
        if (AnimTranslateLinear(sprite))
        {
            StartSpriteAffineAnim(sprite, 1);
            sprite->data[5]++;
        }
        break;
    case 1:
        if (sprite->affineAnimEnded)
        {
            DestroyAnimSprite(sprite);
        }
        break;
    }
}

void AnimMoveAccupressure(struct Sprite *sprite)
{
    InitSpritePosToAnimTarget(sprite, TRUE);
    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[1] = sprite->x;
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X);
    sprite->data[3] = sprite->y;
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y);
    sprite->data[5] = 0;
    InitAnimLinearTranslation(sprite);
    sprite->callback = AnimMoveAccupressureTransition;
}

void AnimMoveWringOutCircle(struct Sprite *sprite)
{
    sprite->x2 = Cos(sprite->data[3], sprite->data[2]);
    sprite->y2 = Sin(sprite->data[3], sprite->data[2]);
    if (sprite->data[1] > 0)
    {
        if (sprite->data[3] + sprite->data[0] >= 256)
        {
            sprite->data[3] = (sprite->data[0] + sprite->data[3]) % 256;
            sprite->data[1]--;
        }
        else
        {
            sprite->data[3] += sprite->data[0];
        }

    }
    else if (sprite->data[3] < 64)
    {
        
        sprite->data[3] += sprite->data[0];
    }
    else
    {
        DestroyAnimSprite(sprite);
    }
}

void AnimMoveWringOut(struct Sprite *sprite)
{
    InitSpritePosToAnimTarget(sprite, TRUE);
    if (gBattleAnimArgs[5] == TRUE)
    {
        sprite->oam.objMode = ST_OAM_OBJ_BLEND;
    }
    sprite->data[0] = 256 / gBattleAnimArgs[2]; 
    sprite->data[1] = gBattleAnimArgs[3]; 
    sprite->data[2] = gBattleAnimArgs[4]; 
    sprite->data[3] = 64; 
    sprite->callback = AnimMoveWringOutCircle;
}

void AnimSporeParticle(struct Sprite *sprite)
{
    CMD_ARGS(x, y, waveOffset, duration, blend);

    InitSpritePosToAnimTarget(sprite, TRUE);
    StartSpriteAnim(sprite, cmd->blend);
    if (cmd->blend == TRUE)
        sprite->oam.objMode = ST_OAM_OBJ_BLEND;

    sprite->data[0] = cmd->duration;
    sprite->data[1] = cmd->waveOffset;
    sprite->callback = AnimSporeParticle_Step;
    sprite->callback(sprite);
}

void AnimSporeParticle_Step(struct Sprite *sprite)
{
    sprite->x2 = Sin(sprite->data[1], 32);
    sprite->y2 = Cos(sprite->data[1], -3) + ((sprite->data[2] += 24) >> 8);
    if ((u16)(sprite->data[1] - 0x40) < 0x80)
    {
        sprite->oam.priority = GetBattlerSpriteBGPriority(gBattleAnimTarget);
    }
    else
    {
        u8 priority = GetBattlerSpriteBGPriority(gBattleAnimTarget) + 1;
        if (priority > 3)
            priority = 3;

        sprite->oam.priority = priority;
    }

    sprite->data[1] += 2;
    sprite->data[1] &= 0xFF;
    if (--sprite->data[0] == -1)
        DestroyAnimSprite(sprite);
}

void AnimPetalDanceBigFlower(struct Sprite *sprite)
{
    CMD_ARGS(initialX, initialY, targetY, duration);

    InitSpritePosToAnimAttacker(sprite, FALSE);
    sprite->data[0] = cmd->duration;
    sprite->data[1] = sprite->x;
    sprite->data[2] = sprite->x;
    sprite->data[3] = sprite->y;
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET) + cmd->targetY;
    InitAnimLinearTranslation(sprite);
    sprite->data[5] = 0x40;
    sprite->callback = AnimPetalDanceBigFlower_Step;
    sprite->callback(sprite);
}

void AnimPetalDanceBigFlower_Step(struct Sprite *sprite)
{
    if (!AnimTranslateLinear(sprite))
    {
        sprite->x2 += Sin(sprite->data[5], 32);
        sprite->y2 += Cos(sprite->data[5], -5);
        if ((u16)(sprite->data[5] - 0x40) < 0x80)
            sprite->subpriority = GetBattlerSpriteSubpriority(gBattleAnimAttacker) - 1;
        else
            sprite->subpriority = GetBattlerSpriteSubpriority(gBattleAnimAttacker) + 1;

        sprite->data[5] = (sprite->data[5] + 5) & 0xFF;
    }
    else
    {
        DestroyAnimSprite(sprite);
    }
}

void AnimPetalDanceSmallFlower(struct Sprite *sprite)
{
    CMD_ARGS(initialX, initialY, targetY, duration);

    InitSpritePosToAnimAttacker(sprite, TRUE);
    sprite->data[0] = cmd->duration;
    sprite->data[1] = sprite->x;
    sprite->data[2] = sprite->x;
    sprite->data[3] = sprite->y;
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET) + cmd->targetY;
    InitAnimLinearTranslation(sprite);
    sprite->data[5] = 0x40;
    sprite->callback = AnimPetalDanceSmallFlower_Step;
    sprite->callback(sprite);
}

void AnimPetalDanceSmallFlower_Step(struct Sprite *sprite)
{
    if (!AnimTranslateLinear(sprite))
    {
        sprite->x2 += Sin(sprite->data[5], 8);
        if ((u16)(sprite->data[5] - 59) < 5 || (u16)(sprite->data[5] - 187) < 5)
            sprite->oam.matrixNum ^= ST_OAM_HFLIP;

        sprite->data[5] += 5;
        sprite->data[5] &= 0xFF;
    }
    else
    {
       DestroyAnimSprite(sprite);
    }
}

void AnimTranslateLinearSingleSineWave(struct Sprite *sprite)
{
    CMD_ARGS(initialX, initialY, targetX, targetY, duration, waveAmplitude, targetBoth);

    InitSpritePosToAnimAttacker(sprite, TRUE);
    if (!IsOnPlayerSide(gBattleAnimAttacker))
        cmd->targetX = -cmd->targetX;

    sprite->data[0] = cmd->duration;
    if (!cmd->targetBoth)
    {
        sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2) + cmd->targetX;
        sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET) + cmd->targetY;
    }
    else
    {
        SetAverageBattlerPositions(gBattleAnimTarget, TRUE, &sprite->data[2], &sprite->data[4]);
        sprite->data[2] += cmd->targetX;
        sprite->data[4] += cmd->targetY;
    }

    sprite->data[5] = cmd->waveAmplitude;
    InitAnimArcTranslation(sprite);
    if (IsBattlerAlly(gBattleAnimAttacker, gBattleAnimTarget))
        sprite->data[0] = 1;
    else
        sprite->data[0] = 0;

    sprite->callback = AnimTranslateLinearSingleSineWave_Step;
}

void AnimTranslateLinearSingleSineWave_Step(struct Sprite *sprite)
{
    bool8 destroy = FALSE;
    s16 a = sprite->data[0];
    s16 b = sprite->data[7];
    s16 r0;

    sprite->data[0] = 1;
    TranslateAnimHorizontalArc(sprite);
    r0 = sprite->data[7];
    sprite->data[0] = a;
    if (b > 200 && r0 < 56 && sprite->oam.affineParam == 0)
        sprite->oam.affineParam++;

    if (sprite->oam.affineParam && sprite->data[0])
    {
        sprite->invisible ^= 1;
        sprite->oam.affineParam++;
        if (sprite->oam.affineParam == 30)
            destroy = TRUE;
    }

    if (sprite->x + sprite->x2 > DISPLAY_WIDTH + 16
     || sprite->x + sprite->x2 < -16
     || sprite->y + sprite->y2 > DISPLAY_HEIGHT
     || sprite->y + sprite->y2 < -16)
        destroy = TRUE;

    if (destroy)
        DestroyAnimSprite(sprite);
}

void AnimMimicOrb(struct Sprite *sprite)
{
    CMD_ARGS(initialX, initialY);

    switch (sprite->data[0])
    {
    case 0:
        if (IsOnPlayerSide(gBattleAnimTarget))
            cmd->initialX *= -1;

        sprite->x = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X) + cmd->initialX;
        sprite->y = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y) + cmd->initialY;
        sprite->invisible = TRUE;
        sprite->data[0]++;
        break;
    case 1:
        sprite->invisible = FALSE;
        if (sprite->affineAnimEnded)
        {
            ChangeSpriteAffineAnim(sprite, 1);
            sprite->data[0] = 25;
            sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
            sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
            sprite->callback = InitAndRunAnimFastLinearTranslation;
            StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
            break;
        }
    }
}

void AnimNeedleArmSpike(struct Sprite *sprite)
{
    CMD_ARGS(unk0, unk1, unk2, unk3, unk4);

    s16 a;
    s16 b;
    u16 c;
    u16 x;
    u16 y;

    if (cmd->unk4 == 0)
    {
        DestroyAnimSprite(sprite);
    }
    else
    {
        if (cmd->unk0 == 0)
        {
            if (GetMoveTarget(gAnimMoveIndex) == TARGET_BOTH)
            {
                SetAverageBattlerPositions(gBattleAnimAttacker, TRUE, &a, &b);
            }
            else
            {
                a = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
                b = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
            }
        }
        else
        {
            if (GetMoveTarget(gAnimMoveIndex) == TARGET_BOTH)
            {
                SetAverageBattlerPositions(gBattleAnimTarget, TRUE, &a, &b);
            }
            else
            {
                a = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
                b = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
            }
        }

        sprite->data[0] = cmd->unk4;
        if (cmd->unk1 == 0)
        {
            sprite->x = cmd->unk2 + a;
            sprite->y = cmd->unk3 + b;
            sprite->data[5] = a;
            sprite->data[6] = b;
        }
        else
        {
            sprite->x = a;
            sprite->y = b;
            sprite->data[5] = cmd->unk2 + a;
            sprite->data[6] = cmd->unk3 + b;
        }

        x = sprite->x;
        sprite->data[1] = x * 16;
        y = sprite->y;
        sprite->data[2] = y * 16;
        sprite->data[3] = (sprite->data[5] - sprite->x) * 16 / cmd->unk4;
        sprite->data[4] = (sprite->data[6] - sprite->y) * 16 / cmd->unk4;
        c = ArcTan2Neg(sprite->data[5] - x, sprite->data[6] - y);
        if (IsContest())
            c -= 0x8000;

        TrySetSpriteRotScale(sprite, FALSE, 0x100, 0x100, c);
        sprite->callback = AnimNeedleArmSpike_Step;
    }
}

void AnimNeedleArmSpike_Step(struct Sprite *sprite)
{
    if (sprite->data[0])
    {
        sprite->data[1] += sprite->data[3];
        sprite->data[2] += sprite->data[4];
        sprite->x = sprite->data[1] >> 4 ;
        sprite->y = sprite->data[2] >> 4 ;
        sprite->data[0]--;
    }
    else
    {
        DestroySpriteAndMatrix(sprite);
    }
}

void AnimCuttingSlice(struct Sprite *sprite)
{
    CMD_ARGS(unk0, unk1, unk2);

    sprite->x = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y);
    if (IsOnPlayerSide(gBattleAnimTarget))
        sprite->y += 8;

    sprite->callback = AnimSlice_Step;
    if (cmd->unk2 == 0)
    {
        sprite->x += cmd->unk0;
    }
    else
    {
        sprite->x -= cmd->unk0;
        sprite->hFlip = 1;
    }

    sprite->y += cmd->unk1;
    sprite->data[1] -= 0x400;
    sprite->data[2] += 0x400;
    sprite->data[5] = cmd->unk2;
    if (sprite->data[5] == 1)
        sprite->data[1] = -sprite->data[1];
}

void AnimSlice_Step(struct Sprite *sprite)
{
    sprite->data[3] += sprite->data[1];
    sprite->data[4] += sprite->data[2];
    if (sprite->data[5] == 0)
        sprite->data[1] += 0x18;
    else
        sprite->data[1] -= 0x18;

    sprite->data[2] -= 0x18;
    sprite->x2 = sprite->data[3] >> 8;
    sprite->y2 = sprite->data[4] >> 8;
    sprite->data[0]++;
    if (sprite->data[0] == 20)
    {
        StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
        sprite->data[0] = 3;
        sprite->callback = WaitAnimForDuration;
    }
}

void AnimGrantingStars(struct Sprite *sprite)
{
    CMD_ARGS(unk0, unk1, unk2, unk3, unk4, unk5);

    enum AnimBattler animBattler = cmd->unk2;
    if (!InitSpritePosToAnimBattler(animBattler, sprite, FALSE))
        return;

    SetAnimSpriteInitialXOffset(sprite, cmd->unk0);
    sprite->y += cmd->unk1;
    sprite->data[0] = cmd->unk5;
    sprite->data[1] = cmd->unk3;
    sprite->data[2] = cmd->unk4;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
    sprite->callback = TranslateSpriteLinearFixedPoint;
}

void AnimSlashSlice(struct Sprite *sprite)
{
    CMD_ARGS(unk0, unk1, unk2);

    if (cmd->unk0 == 0)
    {
        sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2) + cmd->unk1;
        sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET) + cmd->unk2;
    }
    else
    {
        sprite->x = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2) + cmd->unk1;
        sprite->y = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET) + cmd->unk2;
    }

    sprite->data[0] = 0;
    sprite->data[1] = 0;
    StoreSpriteCallbackInData6(sprite, AnimFalseSwipeSlice_Step3);
    sprite->callback = RunStoredCallbackWhenAnimEnds;
}

void AnimFalseSwipeSlice_Step3(struct Sprite *sprite)
{
    if (++sprite->data[0] > 1)
    {
        sprite->data[0] = 0;
        sprite->invisible = !sprite->invisible;
        if (++sprite->data[1] > 8)
            DestroyAnimSprite(sprite);
    }
}

void AnimConversion(struct Sprite *sprite)
{
    CMD_ARGS(unk0, unk1);

    if (sprite->data[0] == 0)
    {
        sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X) + cmd->unk0;
        sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y) + cmd->unk1;
        if (IsContest())
            sprite->y += 10;

        sprite->data[0]++;
    }

    
    if ((u16)gBattleAnimArgs[7] == 0xFFFF)
        DestroyAnimSprite(sprite);
}

#undef tBattlerSpriteId
#define tBattlerSpriteId    data[0]
#undef tSpoonPal
#define tSpoonPal           data[1]
#undef tBlendSpritesCount
#define tBlendSpritesCount  data[3]
#undef tBattlerId
#define tBattlerId          data[4]
#undef tIsAllySwitch
#define tIsAllySwitch       data[5]
#undef sCounter
#define sCounter            data[0]
#undef sSinIndex
#define sSinIndex           data[1]
#undef sTaskId
#define sTaskId             data[2]
#undef sCounter2
#define sCounter2           data[3]
#undef sSinAmplitude
#define sSinAmplitude       data[4]
#undef sSinIndexMod
#define sSinIndexMod        data[5]
#undef sBattlerFlank
#define sBattlerFlank       data[6]
#undef TRY_SIDE_TIMER_BATTLER_ID_SWAP
#define TRY_SIDE_TIMER_BATTLER_ID_SWAP(battlerAtk, battlerPartner, side, field)    \
    if (gSideTimers[side].field == battlerAtk)                      \
        gSideTimers[side].field = battlerPartner;                   \
    else if (gSideTimers[side].field == battlerPartner)             \
        gSideTimers[side].field = battlerAtk;
#undef TRY_SIDE_TIMER_BATTLER_ID_SWAP
#undef tBattlerSpriteId
#undef tSpoonPal
#undef tBlendSpritesCount
#undef tBattlerId
#undef tIsAllySwitch
#undef sCounter
#undef sSinIndex
#undef sTaskId
#undef sCounter2
#undef sSinAmplitude
#undef sSinIndexMod
#undef sBattlerFlank
#undef sMoveTimer
#define sMoveTimer      data[0]
#undef sBlendTableIdx
#define sBlendTableIdx  data[1]
#undef sBlendTimer
#define sBlendTimer     data[2]
#undef sBlendCycleTime
#define sBlendCycleTime data[3]
#undef sX
#define sX              data[4]
#undef sY
#define sY              data[5]
#undef sVelocX
#define sVelocX         data[6]
#undef sVelocY
#define sVelocY         data[7]
void AnimRockPolishStreak(struct Sprite *sprite)
{
    int affineAnimNum = Random2() % ARRAY_COUNT(gRockPolishStreak_AffineAnimCmds);
    InitSpritePosToAnimAttacker(sprite, TRUE);
    StartSpriteAffineAnim(sprite, affineAnimNum);
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = RunStoredCallbackWhenAnimEnds;
}

void AnimRockPolishSparkle(struct Sprite *sprite)
{
    InitSpritePosToAnimAttacker(sprite, TRUE);
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = RunStoredCallbackWhenAnimEnds;
}

void AnimPoisonJabProjectile(struct Sprite *sprite)
{
    s16 targetXPos;
    s16 targetYPos;
    u16 rotation;

    InitSpritePosToAnimTarget(sprite, TRUE);
    targetXPos = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
    targetYPos = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
    rotation = ArcTan2Neg(targetXPos - sprite->x, targetYPos - sprite->y);
    TrySetSpriteRotScale(sprite, FALSE, 0x100, 0x100, rotation);
    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[2] = targetXPos;
    sprite->data[4] = targetYPos;
    sprite->callback = StartAnimLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimTask_BlendNightSlash(u8 taskId)
{
    if (!TryLoadPal(ANIM_TAG_SLASH))
    {
        DestroyAnimVisualTask(taskId);
        return;
    }
    BlendPalette(OBJ_PLTT_ID(IndexOfSpritePaletteTag(ANIM_TAG_SLASH)), 16, 6, RGB_RED);
    DestroyAnimVisualTask(taskId);
}

void AnimNightSlash(struct Sprite *sprite)
{
    sprite->callback = AnimSlashSlice;
    sprite->callback(sprite);
}

const union AffineAnimCmd sCompressTargetHorizontallyAffineAnimCmds[] =
{
    AFFINEANIMCMD_FRAME(64, 0, 0, 16), 
    AFFINEANIMCMD_FRAME(0, 0, 0, 64),
    AFFINEANIMCMD_FRAME(-64, 0, 0, 16),
    AFFINEANIMCMD_END,
};

void AnimTask_CompressTargetStep(u8 taskId)
{
    struct Task* task = &gTasks[taskId];

    if (!RunAffineAnimFromTaskData(task))
        DestroyAnimVisualTask(taskId);
}

void AnimTask_CompressTargetHorizontally(u8 taskId)
{
    struct Task* task = &gTasks[taskId];
    u8 spriteId = GetAnimBattlerSpriteId(ANIM_TARGET);
    PrepareAffineAnimInTaskData(task, spriteId, sCompressTargetHorizontallyAffineAnimCmds);
    task->func = AnimTask_CompressTargetStep;
}

void AnimAcrobaticsSlashes(struct Sprite *sprite)
{
    int affineAnimNum = Random2() % ARRAY_COUNT(gRockPolishStreak_AffineAnimCmds);
    InitSpritePosToAnimTarget(sprite, TRUE);
    StartSpriteAffineAnim(sprite, affineAnimNum);
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = RunStoredCallbackWhenAnimEnds;
}


// ---- from battle_anim_effects_2.c ----
const union AffineAnimCmd gAngerMarkAffineAnimCmds[] =
{
    AFFINEANIMCMD_FRAME(0xB, 0xB, 0, 8),
    AFFINEANIMCMD_FRAME(0xFFF5, 0xFFF5, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gAngerMarkAffineAnimTable[] =
{
    gAngerMarkAffineAnimCmds,
};

const union AnimCmd gExplosionAnimCmds[] =
{
    ANIMCMD_FRAME(0, 5),
    ANIMCMD_FRAME(16, 5),
    ANIMCMD_FRAME(32, 5),
    ANIMCMD_FRAME(48, 5),
    ANIMCMD_END,
};

const union AnimCmd *const gExplosionAnimTable[] =
{
    gExplosionAnimCmds,
};

const union AffineAnimCmd gThinRingExpandingAffineAnimCmds1[] =
{
    AFFINEANIMCMD_FRAME(0x10, 0x10, 0, 0),
    AFFINEANIMCMD_FRAME(0x10, 0x10, 0, 30),
    AFFINEANIMCMD_END_ALT(1),
};

const union AffineAnimCmd gThinRingExpandingAffineAnimCmds2[] =
{
    AFFINEANIMCMD_FRAME(0x10, 0x10, 0, 0),
    AFFINEANIMCMD_FRAME(0x20, 0x20, 0, 15),
    AFFINEANIMCMD_END_ALT(1),
};

const union AffineAnimCmd gHyperVoiceRingAffineAnimCmds[] =
{
    AFFINEANIMCMD_FRAME(0x10, 0x10, 0, 0),
    AFFINEANIMCMD_FRAME(0xB, 0xB, 0, 45),
    AFFINEANIMCMD_END_ALT(1),
};

const union AffineAnimCmd *const gThinRingExpandingAffineAnimTable[] =
{
    gThinRingExpandingAffineAnimCmds1,
    gThinRingExpandingAffineAnimCmds2,
};

const union AffineAnimCmd *const gHyperVoiceRingAffineAnimTable[] =
{
    gHyperVoiceRingAffineAnimCmds,
};

const union AffineAnimCmd gThinRingShrinkingAffineAnimCmds[] =
{
    AFFINEANIMCMD_FRAME(0x200, 0x200, 0, 0),
    AFFINEANIMCMD_FRAME(0xFFF0, 0xFFF0, 0, 30),
    AFFINEANIMCMD_END_ALT(1),
};

const union AffineAnimCmd *const gThinRingShrinkingAffineAnimTable[] =
{
    gThinRingShrinkingAffineAnimCmds,
};

#undef NUM_MUSIC_NOTE_PAL_TAGS
#define NUM_MUSIC_NOTE_PAL_TAGS  3
const struct SpriteTemplate gRedHeartCharmSpriteTemplate =
{
    .tileTag = ANIM_TAG_RED_HEART,
    .paletteTag = ANIM_TAG_RED_HEART,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .callback = AnimMagentaHeart,
};

const union AffineAnimCmd gHiddenPowerOrbAffineAnimCmds[] =
{
    AFFINEANIMCMD_FRAME(0x80, 0x80, 0, 0),
    AFFINEANIMCMD_FRAME(0x8, 0x8, 0, 1),
    AFFINEANIMCMD_JUMP(1),
};

const union AffineAnimCmd *const gHiddenPowerOrbAffineAnimTable[] =
{
    gHiddenPowerOrbAffineAnimCmds,
};

const struct SpriteTemplate gPowerGemOrbSpriteTemplate =
{
    .tileTag = ANIM_TAG_POWER_GEM,
    .paletteTag = ANIM_TAG_POWER_GEM,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gHiddenPowerOrbAffineAnimTable,
    .callback = AnimOrbitFast,
};

const struct SpriteTemplate gPowerGemOrbScatterSpriteTemplate =
{
    .tileTag = ANIM_TAG_POWER_GEM,
    .paletteTag = ANIM_TAG_POWER_GEM,
    .oam = &gOamData_AffineDouble_ObjNormal_16x16,
    .affineAnims = gHiddenPowerOrbAffineAnimTable,
    .callback = AnimOrbitScatter,
};

const union AffineAnimCmd gGuardRingAffineAnimCmds1[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gGuardRingAffineAnimCmds2[] =
{
    AFFINEANIMCMD_FRAME(0x200, 0x100, 0, 0),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gGuardRingAffineAnimTable[] =
{
    gGuardRingAffineAnimCmds1,
    gGuardRingAffineAnimCmds2,
};

const struct SpriteTemplate gCrushGripExplosionTemplate =
{
    .tileTag = ANIM_TAG_EXPLOSION,
    .paletteTag = ANIM_TAG_EXPLOSION,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gExplosionAnimTable,
    .callback = AnimSpriteOnMonPos
};

const struct SpriteTemplate gRoarOfTimeBombTemplate =
{
    .tileTag = ANIM_TAG_EXPLOSION,
    .paletteTag = ANIM_TAG_WATER_GUN,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gExplosionAnimTable,
    .callback = AnimSpriteOnMonPos
};

#undef sAmplitudeX
#define sAmplitudeX  data[1]
#undef sCircleSpeed
#define sCircleSpeed data[2]
#undef sMoveSteps
#define sMoveSteps   data[3]
#undef sAmplitudeY
#define sAmplitudeY  data[4]
#undef sAmplitudeX
#undef sCircleSpeed
#undef sMoveSteps
#undef sAmplitudeY
void AnimAngerMark(struct Sprite *sprite)
{
    enum BattlerId battler;
    if (!gBattleAnimArgs[0])
        battler = gBattleAnimAttacker;
    else
        battler = gBattleAnimTarget;

    if (!IsOnPlayerSide(battler))
        gBattleAnimArgs[1] *= -1;

    sprite->x = GetBattlerSpriteCoord(battler, BATTLER_COORD_X_2) + gBattleAnimArgs[1];
    sprite->y = GetBattlerSpriteCoord(battler, BATTLER_COORD_Y_PIC_OFFSET) + gBattleAnimArgs[2];
    if (sprite->y < 8)
        sprite->y = 8;

    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
}

void AnimHyperVoiceRing_WaitEnd(struct Sprite *sprite)
{
    if (AnimTranslateLinear(sprite))
    {
        FreeSpriteOamMatrix(sprite);
        DestroyAnimSprite(sprite);
    }
}

void AnimHyperVoiceRing(struct Sprite *sprite)
{
    s16 startX = 0;
    s16 startY = 0;
    s16 x = 0;
    s16 y = 0;
    u8 yCoordType;
    enum BattlerId battler1;
    enum BattlerId battler2;
    u8 xCoordType;

    if (gBattleAnimArgs[5] == 0)
    {
        battler1 = gBattleAnimAttacker;
        battler2 = gBattleAnimTarget;
    }
    else
    {
        battler1 = gBattleAnimTarget;
        battler2 = gBattleAnimAttacker;
    }

    if (!gBattleAnimArgs[6])
    {
        xCoordType = BATTLER_COORD_X;
        yCoordType = BATTLER_COORD_Y;
    }
    else
    {
        xCoordType = BATTLER_COORD_X_2;
        yCoordType = BATTLER_COORD_Y_PIC_OFFSET;
    }

    if (!IsOnPlayerSide(battler1))
    {
        startX = GetBattlerSpriteCoord(battler1, xCoordType) + gBattleAnimArgs[0];
        if (IsBattlerSpriteVisible(GetPartnerBattler(battler2)))
            sprite->subpriority = gSprites[gBattlerSpriteIds[GetPartnerBattler(battler2)]].subpriority - 1;
        else
            sprite->subpriority = gSprites[gBattlerSpriteIds[battler2]].subpriority - 1;
    }
    else
    {
        startX = GetBattlerSpriteCoord(battler1, xCoordType) - gBattleAnimArgs[0];
        if (!IsContest() && IsBattlerSpriteVisible(GetPartnerBattler(battler1)))
        {
            if (gSprites[gBattlerSpriteIds[battler1]].x < gSprites[gBattlerSpriteIds[GetPartnerBattler(battler1)]].x)
                sprite->subpriority = gSprites[gBattlerSpriteIds[GetPartnerBattler(battler1)]].subpriority + 1;
            else
                sprite->subpriority = gSprites[gBattlerSpriteIds[battler1]].subpriority - 1;
        }
        else
        {
            sprite->subpriority = gSprites[gBattlerSpriteIds[battler1]].subpriority - 1;
        }

    }

    startY = GetBattlerSpriteCoord(battler1, yCoordType) + gBattleAnimArgs[1];
    if (!IsContest() && IsBattlerSpriteVisible(GetPartnerBattler(battler2)))
    {
        SetAverageBattlerPositions(battler2, gBattleAnimArgs[6], &x, &y);
    }
    else
    {
        x = GetBattlerSpriteCoord(battler2, xCoordType);
        y = GetBattlerSpriteCoord(battler2, yCoordType);
    }

    if (!IsOnPlayerSide(battler2))
        x += gBattleAnimArgs[3];
    else
        x -= gBattleAnimArgs[3];

    y += gBattleAnimArgs[4];
    sprite->x = sprite->data[1] = startX;
    sprite->y = sprite->data[3] = startY;
    sprite->data[2] = x;
    sprite->data[4] = y;
    sprite->data[0] = gBattleAnimArgs[0];
    InitAnimLinearTranslation(sprite);
    sprite->callback = AnimHyperVoiceRing_WaitEnd;
    sprite->callback(sprite);
}

void AnimUproarRing(struct Sprite *sprite)
{
    u8 index = IndexOfSpritePaletteTag(ANIM_TAG_THIN_RING);
    if (index != 0xFF)
    {
        BlendPalette((OBJ_PLTT_ID(index) + 1), 15, gBattleAnimArgs[5], gBattleAnimArgs[4]);
    }

    StartSpriteAffineAnim(sprite, 1);
    sprite->callback = AnimSpriteOnMonPos;
    sprite->callback(sprite);
}

void AnimMagentaHeart(struct Sprite *sprite)
{
    if (++sprite->data[0] == 1)
        InitSpritePosToAnimAttacker(sprite, FALSE);

    sprite->x2 = Sin(sprite->data[1], 8);
    sprite->y2 = sprite->data[2] >> 8;
    sprite->data[1] = (sprite->data[1] + 7) & 0xFF;
    sprite->data[2] -= 0x80;
    if (sprite->data[0] == 60)
        DestroyAnimSprite(sprite);
}

void AnimOrbitFast(struct Sprite *sprite)
{
    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->affineAnimPaused = 1;
    sprite->data[0] = gBattleAnimArgs[0];
    sprite->data[1] = gBattleAnimArgs[1];
    sprite->data[7] = GetBattlerSpriteSubpriority(gBattleAnimAttacker);
    sprite->callback = AnimOrbitFast_Step;
    sprite->callback(sprite);
}

void AnimOrbitFast_Step(struct Sprite *sprite)
{
    if (sprite->data[1] >= 64 && sprite->data[1] <= 191)
        sprite->subpriority = sprite->data[7] + 1;
    else
        sprite->subpriority = sprite->data[7] - 1;

    sprite->x2 = Sin(sprite->data[1], sprite->data[2] >> 8);
    sprite->y2 = Cos(sprite->data[1], sprite->data[3] >> 8);
    sprite->data[1] = (sprite->data[1] + 9) & 0xFF;
    switch (sprite->data[5])
    {
    case 1:
        sprite->data[2] -= 0x400;
        sprite->data[3] -= 0x100;
        if (++sprite->data[4] == sprite->data[0])
        {
            sprite->data[5] = 2;
            return;
        }
        break;
    case 0:
        sprite->data[2] += 0x400;
        sprite->data[3] += 0x100;
        if (++sprite->data[4] == sprite->data[0])
        {
            sprite->data[4] = 0;
            sprite->data[5] = 1;
        }
        break;
    }

    if ((u16)gBattleAnimArgs[7] == 0xFFFF)
        DestroyAnimSprite(sprite);
}

void AnimOrbitScatter(struct Sprite *sprite)
{
    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->data[0] = Sin(gBattleAnimArgs[0], 10);
    sprite->data[1] = Cos(gBattleAnimArgs[0], 7);
    sprite->callback = AnimOrbitScatter_Step;
}

void AnimOrbitScatter_Step(struct Sprite *sprite)
{
    sprite->x2 += sprite->data[0];
    sprite->y2 += sprite->data[1];
    if (sprite->x + sprite->x2 > (DISPLAY_WIDTH + 16)
     || sprite->x + sprite->x2 < -16
     || sprite->y + sprite->y2 > DISPLAY_HEIGHT
     || sprite->y + sprite->y2 < -16)
    {
        DestroyAnimSprite(sprite);
    }
}


// ---- from battle_anim_effects_3.c ----
const union AnimCmd gScratchAnimCmds[] =
{
    ANIMCMD_FRAME(0, 4),
    ANIMCMD_FRAME(16, 4),
    ANIMCMD_FRAME(32, 4),
    ANIMCMD_FRAME(48, 4),
    ANIMCMD_FRAME(64, 4),
    ANIMCMD_END,
};

const union AnimCmd *const gScratchAnimTable[] =
{
    gScratchAnimCmds,
};

const struct SpriteTemplate gToxicSpikesSpriteTemplate =
{
    .tileTag = ANIM_TAG_TOXIC_SPIKES,
    .paletteTag = ANIM_TAG_TOXIC_SPIKES,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .callback = AnimSpikes,
};

const union AnimCmd gEclipsingOrbAnimCmds[] =
{
    ANIMCMD_FRAME(0, 3),
    ANIMCMD_FRAME(16, 3),
    ANIMCMD_FRAME(32, 3),
    ANIMCMD_FRAME(48, 3),
    ANIMCMD_FRAME(32, 3, .hFlip = TRUE),
    ANIMCMD_FRAME(16, 3, .hFlip = TRUE),
    ANIMCMD_FRAME(0, 3, .hFlip = TRUE),
    ANIMCMD_LOOP(1),
    ANIMCMD_END,
};

const union AnimCmd *const gEclipsingOrbAnimTable[] =
{
    gEclipsingOrbAnimCmds,
};

#undef tCounter
#define tCounter    data[0]
#undef tDX
#define tDX         data[6]
#undef tDY
#define tDY         data[7]
#undef tCounter
void AnimBlackSmoke(struct Sprite *sprite)
{
    sprite->x += gBattleAnimArgs[0];
    sprite->y += gBattleAnimArgs[1];

    if (!gBattleAnimArgs[3])
        sprite->data[0] = gBattleAnimArgs[2];
    else
        sprite->data[0] = -gBattleAnimArgs[2];

    sprite->data[1] = gBattleAnimArgs[4];
    sprite->callback = AnimBlackSmoke_Step;
}

void AnimBlackSmoke_Step(struct Sprite *sprite)
{
    if (sprite->data[1] > 0)
    {
        sprite->x2 = sprite->data[2] >> 8;
        sprite->data[2] += sprite->data[0];
        sprite->invisible ^= 1;
        sprite->data[1]--;
    }
    else
    {
        DestroyAnimSprite(sprite);
    }
}

void AnimSpikes(struct Sprite *sprite)
{
    s16 x, y;

    InitSpritePosToAnimAttacker(sprite, TRUE);
    SetAverageBattlerPositions(gBattleAnimTarget, FALSE, &x, &y);

    if (!IsOnPlayerSide(gBattleAnimAttacker))
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] = x + gBattleAnimArgs[2];
    sprite->data[4] = y + gBattleAnimArgs[3];
    sprite->data[5] = -50;

    InitAnimArcTranslation(sprite);
    sprite->callback = AnimSpikes_Step1;
}

void AnimSpikes_Step1(struct Sprite *sprite)
{
    if (TranslateAnimHorizontalArc(sprite))
    {
        sprite->data[0] = 30;
        sprite->data[1] = 0;
        sprite->callback = WaitAnimForDuration;
        StoreSpriteCallbackInData6(sprite, AnimSpikes_Step2);
    }
}

void AnimSpikes_Step2(struct Sprite *sprite)
{
    if (sprite->data[1] & 1)
        sprite->invisible ^= 1;

    if (++sprite->data[1] == 16)
        DestroyAnimSprite(sprite);
}

#undef IDX_ACTIVE_SPRITES
#define IDX_ACTIVE_SPRITES 2  
#undef tState
#define tState           data[0]
#undef tTimer
#define tTimer           data[1]
#undef tActiveSprites
#define tActiveSprites   data[IDX_ACTIVE_SPRITES]
#undef tNumSquishes
#define tNumSquishes     data[3]
#undef tBaseX
#define tBaseX           data[4]
#undef tBaseY
#define tBaseY           data[5]
#undef tSubpriority
#define tSubpriority     data[6]
#undef tBattlerSpriteId
#define tBattlerSpriteId data[15]
#undef sTimer
#define sTimer            data[0]
#undef sVelocX
#define sVelocX           data[1]
#undef sVelocY
#define sVelocY           data[2]
#undef sTaskId
#define sTaskId           data[3]
#undef sActiveSpritesIdx
#define sActiveSpritesIdx data[4]
#undef IDX_ACTIVE_SPRITES
#undef tState
#undef tTimer
#undef tActiveSprites
#undef tNumSquishes
#undef tBaseX
#undef tBaseY
#undef tSubpriority
#undef tBattlerSpriteId
#undef sTimer
#undef sVelocX
#undef sVelocY
#undef sTaskId
#undef sActiveSpritesIdx
#undef IDX_ACTIVE_SPRITES
#define IDX_ACTIVE_SPRITES 10  
#undef tState
#define tState         data[0]
#undef tTimer
#define tTimer         data[1]
#undef tPairNum
#define tPairNum       data[2]
#undef tPairMax
#define tPairMax       data[5]
#undef tDotOffset
#define tDotOffset     data[6]
#undef tIsContest
#define tIsContest     data[7]
#undef tActiveSprites
#define tActiveSprites data[IDX_ACTIVE_SPRITES]
#undef tStartX
#define tStartX        data[11]
#undef tStartY
#define tStartY        data[12]
#undef tEndX
#define tEndX          data[13]
#undef tEndY
#define tEndY          data[14]
#undef sTimer
#define sTimer            data[0]
#undef sTaskId
#define sTaskId           data[1]
#undef sActiveSpritesIdx
#define sActiveSpritesIdx data[2]
#undef IDX_ACTIVE_SPRITES
#undef tState
#undef tTimer
#undef tPairNum
#undef tPairMax
#undef tDotOffset
#undef tIsContest
#undef tActiveSprites
#undef tStartX
#undef tStartY
#undef tEndX
#undef tEndY
#undef sTimer
#undef sTaskId
#undef sActiveSpritesIdx

// ---- from battle_anim_electric.c ----
const union AffineAnimCmd sAffineAnim_FlashingSpark[] =
{
    AFFINEANIMCMD_FRAME(0x0, 0x0, 20, 1),
    AFFINEANIMCMD_JUMP(0),
};

const union AffineAnimCmd *const gAffineAnims_FlashingSpark[] =
{
    sAffineAnim_FlashingSpark,
};

const union AffineAnimCmd sAffineAnim_GrowingElectricOrb_0[] =
{
    AFFINEANIMCMD_FRAME(0x10, 0x10, 0, 0),
    AFFINEANIMCMD_FRAME(0x4, 0x4, 0, 60),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_LOOP(0),
    AFFINEANIMCMD_FRAME(0xFFFC, 0xFFFC, 0, 5),
    AFFINEANIMCMD_FRAME(0x4, 0x4, 0, 5),
    AFFINEANIMCMD_LOOP(10),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sAffineAnim_GrowingElectricOrb_1[] =
{
    AFFINEANIMCMD_FRAME(0x10, 0x10, 0, 0),
    AFFINEANIMCMD_FRAME(0x8, 0x8, 0, 30),
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(0xFFFC, 0xFFFC, 0, 5),
    AFFINEANIMCMD_FRAME(0x4, 0x4, 0, 5),
    AFFINEANIMCMD_JUMP(3),
};

const union AffineAnimCmd sAffineAnim_GrowingElectricOrb_2[] =
{
    AFFINEANIMCMD_FRAME(0x10, 0x10, 0, 0),
    AFFINEANIMCMD_FRAME(0x8, 0x8, 0, 30),
    AFFINEANIMCMD_FRAME(0xFFF8, 0xFFF8, 0, 30),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sAffineAnim_GrowingElectricOrb_4[] =
{
    AFFINEANIMCMD_FRAME(5, 5, 0, 0),
    AFFINEANIMCMD_FRAME(0x2, 0x2, 0, 20),
    AFFINEANIMCMD_FRAME(0x3, 0x3, 0, 15),
    AFFINEANIMCMD_FRAME(0x1, 0x1, 0, 25),
    AFFINEANIMCMD_FRAME(0xFFFC, 0xFFFC, 0, 5),
    AFFINEANIMCMD_FRAME(0x3, 0x3, 0, 5),
    AFFINEANIMCMD_FRAME(0xFFFB, 0xFFFB, 0, 5),
    AFFINEANIMCMD_FRAME(0x4, 0x4, 0, 5),
    AFFINEANIMCMD_END
};

const union AffineAnimCmd *const gAffineAnims_GrowingElectricOrb[] =
{
    sAffineAnim_GrowingElectricOrb_0,
    sAffineAnim_GrowingElectricOrb_1,
    sAffineAnim_GrowingElectricOrb_2,
};

const union AffineAnimCmd *const gAffineAnims_GrowingElectricOrb2[] =
{
    sAffineAnim_GrowingElectricOrb_4,
};

const struct SpriteTemplate gGrowingChargeOrb2SpriteTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_GrowingElectricOrb2,
    .callback = AnimGrowingChargeOrb,
};

const struct SpriteTemplate gFlashCannonGrayChargeTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_HANDS_AND_FEET,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_GrowingElectricOrb,
    .callback = AnimGrowingChargeOrb
};

const union AffineAnimCmd sSpriteAffineAnim_JudgmentBall[] =
{
    AFFINEANIMCMD_FRAME(16, 16, 0, 0),
    AFFINEANIMCMD_FRAME(8, 8, 0, 15), 
    AFFINEANIMCMD_FRAME(0, 0, 0, 120), 
    AFFINEANIMCMD_FRAME(24, 24, 0, 5), 
    AFFINEANIMCMD_FRAME(0, 0, 0, 10), 
    AFFINEANIMCMD_FRAME(-16, -16, 0, 15), 
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd* const sSpriteAffineAnimTable_JudgmentBall[] =
{
    sSpriteAffineAnim_JudgmentBall,
};

const struct SpriteTemplate gJudgmentBlackChargeTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_HANDS_AND_FEET,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = sSpriteAffineAnimTable_JudgmentBall,
    .callback = AnimGrowingChargeOrb
};

const struct SpriteTemplate gSeedFlareGreenChargeTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_LEAF,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_GrowingElectricOrb,
    .callback = AnimGrowingChargeOrb
};

const struct SpriteTemplate gVoltSwitchSpriteTemplate =
{
    .tileTag = ANIM_TAG_SHADOW_BALL,
    .paletteTag = ANIM_TAG_IONS,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = gAffineAnims_ShadowBall,
    .callback = AnimTask_VoltSwitch,
};

void AnimZapCannonSpark(struct Sprite *sprite)
{
    InitSpritePosToAnimAttacker(sprite, TRUE);
    sprite->data[0] = gBattleAnimArgs[3];
    sprite->data[1] = sprite->x;
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
    sprite->data[3] = sprite->y;
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
    InitAnimLinearTranslation(sprite);
    sprite->data[5] = gBattleAnimArgs[2];
    sprite->data[6] = gBattleAnimArgs[5];
    sprite->data[7] = gBattleAnimArgs[4];
    sprite->oam.tileNum += gBattleAnimArgs[6] * 4;
    sprite->callback = AnimZapCannonSpark_Step;
    sprite->callback(sprite);
}

void AnimZapCannonSpark_Step(struct Sprite *sprite)
{
    if (!AnimTranslateLinear(sprite))
    {
        sprite->x2 += Sin(sprite->data[7], sprite->data[5]);
        sprite->y2 += Cos(sprite->data[7], sprite->data[5]);
        sprite->data[7] = (sprite->data[7] + sprite->data[6]) & 0xFF;
        if (!(sprite->data[7] % 3))
            sprite->invisible ^= 1;
    }
    else
    {
        DestroyAnimSprite(sprite);
    }
}

void AnimGrowingChargeOrb(struct Sprite *sprite)
{
    if (gBattleAnimArgs[0] == ANIM_ATTACKER)
    {
        sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
        sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    }
    else
    {
        sprite->x = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
        sprite->y = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
    }

    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
}

void AnimGrowingShockWaveOrb(struct Sprite *sprite)
{
    switch (sprite->data[0])
    {
    case 0:
        sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
        sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
        StartSpriteAffineAnim(sprite, 2);
        sprite->data[0]++;
        break;
    case 1:
        if (sprite->affineAnimEnded)
            DestroySpriteAndMatrix(sprite);
        break;
    }
}

void VoltSwitch_Step(struct Sprite* sprite)
{
    sprite->invisible = FALSE;

    if (TranslateAnimHorizontalArc(sprite))
    {
        
        sprite->x += sprite->x2;
        sprite->y += sprite->y2;
        sprite->x2 = 0;
        sprite->y2 = 0;

        
        sprite->data[0] = 0x14; 
        sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
        sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);

        sprite->callback = StartAnimLinearTranslation;
        StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
    }
}

void AnimTask_VoltSwitch(struct Sprite* sprite)
{
    InitSpritePosToAnimAttacker(sprite, FALSE);

    if (!IsOnPlayerSide(gBattleAnimAttacker))
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];
    else
        sprite->y += 10; 

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2) + gBattleAnimArgs[2]; 
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET) + gBattleAnimArgs[3]; 
    sprite->data[5] = gBattleAnimArgs[5];
    InitAnimArcTranslation(sprite);

    sprite->callback = VoltSwitch_Step;
}


// ---- from battle_anim_fight.c ----
const union AnimCmd sAnim_Fist[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_FootWide[] =
{
    ANIMCMD_FRAME(16, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_FootTall[] =
{
    ANIMCMD_FRAME(32, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_HandLeft[] =
{
    ANIMCMD_FRAME(48, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_HandRight[] =
{
    ANIMCMD_FRAME(48, 1, .hFlip = TRUE),
    ANIMCMD_END,
};

const union AnimCmd *const gAnims_HandsAndFeet[] =
{
    sAnim_Fist,
    sAnim_FootWide,
    sAnim_FootTall,
    sAnim_HandLeft,
    sAnim_HandRight,
};

const union AffineAnimCmd sAffineAnim_SpinningHandOrFoot[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(0xFFF8, 0xFFF8, 20, 1),
    AFFINEANIMCMD_JUMP(1),
};

const union AffineAnimCmd *const gAffineAnims_SpinningHandOrFoot[] =
{
    sAffineAnim_SpinningHandOrFoot,
};

const struct SpriteTemplate gPalmSpriteTemplate =
{
    .tileTag = ANIM_TAG_PURPLE_HAND_OUTLINE,
    .paletteTag = ANIM_TAG_PURPLE_HAND_OUTLINE,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_HandsAndFeet,
    .callback = AnimBasicFistOrFoot,
};

const struct SpriteTemplate gAuraSphereBlast =
{
    .tileTag = ANIM_TAG_IMPACT_2,
    .paletteTag = ANIM_TAG_IMPACT_2,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .callback = AnimSuperpowerFireball,
};

const union AffineAnimCmd gForcePalmAffineAnimCmd_1[] =
{
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gForcePalmAffineAnimCmd_2[] =
{
    AFFINEANIMCMD_FRAME(0xD8, 0xD8, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gForcePalmAffineAnimCmd_3[] =
{
    AFFINEANIMCMD_FRAME(0xB0, 0xB0, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gForcePalmAffineAnimCmd_4[] =
{
    AFFINEANIMCMD_FRAME(0x80, 0x80, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gForcePalmAffineAnims[] =
{
    gForcePalmAffineAnimCmd_1,
    gForcePalmAffineAnimCmd_2,
    gForcePalmAffineAnimCmd_3,
    gForcePalmAffineAnimCmd_4,
};

const struct SpriteTemplate gForcePalmSpriteTemplate =
{
    .tileTag = ANIM_TAG_IMPACT,
    .paletteTag = ANIM_TAG_SHADOW_BALL,
    .oam = &gOamData_AffineNormal_ObjBlend_32x32,
    .affineAnims = gForcePalmAffineAnims,
    .callback = AnimForcePalm,
};

void AnimForcePalm(struct Sprite *sprite)
{
    StartSpriteAffineAnim(sprite, gBattleAnimArgs[3]);
    if (gBattleAnimArgs[2] == 0)
        InitSpritePosToAnimAttacker(sprite, 1);
    else
        InitSpritePosToAnimTarget(sprite, TRUE);

    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimBasicFistOrFoot(struct Sprite *sprite)
{
    StartSpriteAnim(sprite, gBattleAnimArgs[4]);

    if (gBattleAnimArgs[3] == ANIM_ATTACKER)
        InitSpritePosToAnimAttacker(sprite, TRUE);
    else
        InitSpritePosToAnimTarget(sprite, TRUE);

    sprite->data[0] = gBattleAnimArgs[2];
    sprite->callback = WaitAnimForDuration;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimSpinningKickOrPunch(struct Sprite *sprite)
{
    InitSpritePosToAnimTarget(sprite, TRUE);
    StartSpriteAnim(sprite, gBattleAnimArgs[2]);
    sprite->data[0] = gBattleAnimArgs[3];

    sprite->callback = WaitAnimForDuration;
    StoreSpriteCallbackInData6(sprite, AnimSpinningKickOrPunchFinish);
}

void AnimSpinningKickOrPunchFinish(struct Sprite *sprite)
{
    StartSpriteAffineAnim(sprite, 0);
    sprite->affineAnimPaused = 1;
    sprite->data[0] = 20;

    sprite->callback = WaitAnimForDuration;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimStompFoot(struct Sprite *sprite)
{
    InitSpritePosToAnimTarget(sprite, TRUE);
    sprite->data[0] = gBattleAnimArgs[2];

    sprite->callback = AnimStompFoot_Step;
}

void AnimStompFoot_Step(struct Sprite *sprite)
{
    if (--sprite->data[0] == -1)
    {
        sprite->data[0] = 6;
        sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
        sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);

        sprite->callback = StartAnimLinearTranslation;
        StoreSpriteCallbackInData6(sprite, AnimStompFoot_End);
    }
}

void AnimStompFoot_End(struct Sprite *sprite)
{
    sprite->data[0] = 15;

    sprite->callback = WaitAnimForDuration;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimBrickBreakWall_Step(struct Sprite *sprite)
{
    switch (sprite->data[0])
    {
    case 0:
        if (--sprite->data[1] == 0)
        {
            if (sprite->data[2] == 0)
                DestroyAnimSprite(sprite);
            else
                sprite->data[0]++;
        }
        break;
    case 1:
        if (++sprite->data[1] > 1)
        {
            sprite->data[1] = 0;
            sprite->data[3]++;
            if (sprite->data[3] & 1)
                sprite->x2 = 2;
            else
                sprite->x2 = -2;
        }

        if (--sprite->data[2] == 0)
            DestroyAnimSprite(sprite);
        break;
    }
}

void AnimSuperpowerFireball(struct Sprite *sprite)
{
    enum BattlerId battler;

    if (gBattleAnimArgs[0] == ANIM_ATTACKER)
    {
        sprite->x = GetBattlerSpriteCoord(gBattlerAttacker, BATTLER_COORD_X_2);
        sprite->y = GetBattlerSpriteCoord(gBattlerAttacker, BATTLER_COORD_Y_PIC_OFFSET);
        battler = gBattleAnimTarget;
        sprite->oam.priority = GetBattlerSpriteBGPriority(gBattleAnimAttacker);
    }
    else
    {
        battler = gBattleAnimAttacker;
        sprite->oam.priority = GetBattlerSpriteBGPriority(gBattleAnimTarget);
    }

    if (IsContest())
        sprite->oam.matrixNum |= ST_OAM_HFLIP;
    else if (IsOnPlayerSide(battler))
        sprite->oam.matrixNum |= (ST_OAM_HFLIP | ST_OAM_VFLIP);

    sprite->data[0] = 16;
    sprite->data[1] = sprite->x;
    sprite->data[2] = GetBattlerSpriteCoord(battler, BATTLER_COORD_X_2);
    sprite->data[3] = sprite->y;
    sprite->data[4] = GetBattlerSpriteCoord(battler, BATTLER_COORD_Y_PIC_OFFSET);

    InitAnimLinearTranslation(sprite);
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
    sprite->callback = AnimTranslateLinear_WithFollowup;
}


// ---- from battle_anim_fire.c ----
const union AnimCmd sAnim_FireSpiralSpread_0[] =
{
    ANIMCMD_FRAME(16, 4),
    ANIMCMD_FRAME(32, 4),
    ANIMCMD_FRAME(48, 4),
    ANIMCMD_JUMP(0),
};

const union AnimCmd sAnim_FireSpiralSpread_1[] =
{
    ANIMCMD_FRAME(16, 4, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_FRAME(32, 4, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_FRAME(48, 4, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const sAnims_FireSpiralSpread[] =
{
    sAnim_FireSpiralSpread_0,
    sAnim_FireSpiralSpread_1,
};

const union AnimCmd sAnim_FirePlume[] =
{
    ANIMCMD_FRAME(0, 5),
    ANIMCMD_FRAME(16, 5),
    ANIMCMD_FRAME(32, 5),
    ANIMCMD_FRAME(48, 5),
    ANIMCMD_FRAME(64, 5),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gAnims_FirePlume[] =
{
    sAnim_FirePlume,
};

const union AnimCmd gIncinerateAnim1[] =
{
    ANIMCMD_FRAME(0, 2),
    ANIMCMD_FRAME(16, 4),
    ANIMCMD_FRAME(32, 2),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gIncinerateAnims[] =
{
    gIncinerateAnim1,
};

const struct SpriteTemplate gIncinerateSpriteTemplate =
{
    .tileTag = ANIM_TAG_SMALL_EMBER,
    .paletteTag = ANIM_TAG_SMALL_EMBER,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gIncinerateAnims,
    .callback = TranslateAnimSpriteToTargetMonLocation,
};

const union AnimCmd sAnim_FireBlastCross[] =
{
    ANIMCMD_FRAME(32, 6),
    ANIMCMD_FRAME(48, 6),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gAnims_FireBlastCross[] =
{
    sAnim_FireBlastCross,
};

const union AffineAnimCmd gLavaPlumeAffineAnimCmd[] =
{
    AFFINEANIMCMD_FRAME(0x80, 0x80, 0, 0),
    AFFINEANIMCMD_FRAME(0x8, 0x8, 0, 1),
    AFFINEANIMCMD_JUMP(1),
};

const union AffineAnimCmd *const gLavaPlumeAffineAnims[] =
{
    gLavaPlumeAffineAnimCmd,
};

const struct SpriteTemplate gLavaPlumeSpriteTemplate =
{
    .tileTag = ANIM_TAG_FIRE_PLUME,
    .paletteTag = ANIM_TAG_FIRE_PLUME,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_FirePlume,
    .affineAnims = gLavaPlumeAffineAnims,
    .callback = AnimLavaPlumeOrbitScatter,
};

const struct SpriteTemplate gSpacialRendBladesTemplate =
{
    .tileTag = ANIM_TAG_PUNISHMENT_BLADES,
    .paletteTag = ANIM_TAG_PINK_HEART_2, 
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_BasicFire,
    .callback = AnimFireSpiralOutward
};

const struct SpriteTemplate gSpacialRendBladesTemplate2 =
{
    .tileTag = ANIM_TAG_PUNISHMENT_BLADES,
    .paletteTag = ANIM_TAG_PINK_HEART_2,    
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = sAnims_FireSpiralSpread,
    .callback = AnimFireSpread
};

void AnimLavaPlumeOrbitScatter(struct Sprite *sprite)
{
    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->data[0] = Sin(gBattleAnimArgs[0], 10);
    sprite->data[1] = Cos(gBattleAnimArgs[0], 7);
    sprite->callback = AnimLavaPlumeOrbitScatterStep;
}

void AnimLavaPlumeOrbitScatterStep(struct Sprite *sprite)
{
    sprite->x2 += sprite->data[0];
    sprite->y2 += sprite->data[1];
    if (sprite->x + sprite->x2 + 16 > 272u || sprite->y + sprite->y2 > 160 || sprite->y + sprite->y2 < -16)
        DestroyAnimSprite(sprite);
}

void AnimFireSpread(struct Sprite *sprite)
{
    SetAnimSpriteInitialXOffset(sprite, gBattleAnimArgs[0]);

    sprite->y += gBattleAnimArgs[1];
    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[1] = gBattleAnimArgs[2];
    sprite->data[2] = gBattleAnimArgs[3];

    sprite->callback = TranslateSpriteLinearFixedPoint;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimFireSpiralOutward(struct Sprite *sprite)
{
    InitSpritePosToAnimAttacker(sprite, TRUE);

    sprite->data[1] = gBattleAnimArgs[2];
    sprite->data[0] = gBattleAnimArgs[3];

    sprite->invisible = TRUE;
    sprite->callback = WaitAnimForDuration;

    StoreSpriteCallbackInData6(sprite, AnimFireSpiralOutward_Step1);
}

void AnimFireSpiralOutward_Step1(struct Sprite *sprite)
{
    sprite->invisible = FALSE;

    sprite->data[0] = sprite->data[1];
    sprite->data[1] = 0;

    sprite->callback = AnimFireSpiralOutward_Step2;
    sprite->callback(sprite);
}

void AnimFireSpiralOutward_Step2(struct Sprite *sprite)
{
    sprite->x2 = Sin(sprite->data[1], sprite->data[2] >> 8);
    sprite->y2 = Cos(sprite->data[1], sprite->data[2] >> 8);

    sprite->data[1] = (sprite->data[1] + 10) & 0xFF;
    sprite->data[2] += 0xD0;

    if (--sprite->data[0] == -1)
        DestroyAnimSprite(sprite);
}

#undef IDX_ACTIVE_SPRITES
#define IDX_ACTIVE_SPRITES 6  
#undef tState
#define tState            data[0]
#undef tTimer1
#define tTimer1           data[1]
#undef tTimer2
#define tTimer2           data[2]
#undef tTimer3
#define tTimer3           data[3]
#undef tAttackerY
#define tAttackerY        data[4]
#undef tAttackerSide
#define tAttackerSide     data[5]
#undef tActiveSprites
#define tActiveSprites    data[IDX_ACTIVE_SPRITES]
#undef tAttackerSpriteId
#define tAttackerSpriteId data[15]
#undef sSpeedDelay
#define sSpeedDelay       data[0]
#undef sLaunchStage
#define sLaunchStage      data[1]
#undef sX
#define sX                data[2]
#undef sY
#define sY                data[3]
#undef sSpeedX
#define sSpeedX           data[4]
#undef sSpeedY
#define sSpeedY           data[5]
#undef sTaskId
#define sTaskId           data[6]
#undef sActiveSpritesIdx
#define sActiveSpritesIdx data[7]
#undef IDX_ACTIVE_SPRITES
#undef tState
#undef tTimer1
#undef tTimer2
#undef tTimer3
#undef tAttackerY
#undef tAttackerSide
#undef tActiveSprites
#undef tAttackerSpriteId
#undef sSpeedDelay
#undef sLaunchStage
#undef sX
#undef sY
#undef sSpeedX
#undef sSpeedY
#undef sTaskId
#undef sActiveSpritesIdx
#undef sState
#define sState       data[0]
#undef sBounceTimer
#define sBounceTimer data[1]
#undef sBounceDir
#define sBounceDir   data[2]
#undef sEndTimer
#define sEndTimer    data[3]
#undef sFallDelay
#define sFallDelay   data[6]
#undef sTargetY
#define sTargetY     data[7]
#undef sState
#undef sBounceTimer
#undef sBounceDir
#undef sEndTimer
#undef sFallDelay
#undef sTargetY
#undef tShakeNum
#define tShakeNum    data[0]
#undef tMaxShakes
#define tMaxShakes   data[1]
#undef tShakeOffset
#define tShakeOffset data[2] 
#undef tVertical
#define tVertical    data[3]
#undef tPatternId
#define tPatternId   data[4]

// ---- from battle_anim_flying.c ----
const union AnimCmd sAffineAnim_AirWaveCrescent[] =
{
    ANIMCMD_FRAME(0, 3),
    ANIMCMD_FRAME(0, 3, .hFlip = TRUE),
    ANIMCMD_FRAME(0, 3, .vFlip = TRUE),
    ANIMCMD_FRAME(0, 3, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gAffineAnims_AirWaveCrescent[] =
{
    sAffineAnim_AirWaveCrescent,
};

const union AffineAnimCmd sAffineAnim_FlyBallUp[] =
{
    AFFINEANIMCMD_FRAME(0x10, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(0x28, 0x0, 0, 6),
    AFFINEANIMCMD_FRAME(0x0, 0xFFE0, 0, 5),
    AFFINEANIMCMD_FRAME(0xFFF0, 0x20, 0, 10),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gAffineAnims_FlyBallUp[] =
{
    sAffineAnim_FlyBallUp,
};

void AnimAirWaveCrescent(struct Sprite *sprite)
{
    if (!IsOnPlayerSide(gBattleAnimAttacker))
    {
        gBattleAnimArgs[0] = -gBattleAnimArgs[0];
        gBattleAnimArgs[1] = -gBattleAnimArgs[1];
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];
        gBattleAnimArgs[3] = -gBattleAnimArgs[3];
    }

    if (IsContest())
    {
        gBattleAnimArgs[1] = -gBattleAnimArgs[1];
        gBattleAnimArgs[3] = -gBattleAnimArgs[3];
    }

    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->x += gBattleAnimArgs[0];
    sprite->y += gBattleAnimArgs[1];
    sprite->data[0] = gBattleAnimArgs[4];

    if (gBattleAnimArgs[6] == 0)
    {
        sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
        sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
    }
    else
    {
        SetAverageBattlerPositions(gBattleAnimTarget, TRUE, &sprite->data[2], &sprite->data[4]);
    }

    sprite->data[2] = sprite->data[2] + gBattleAnimArgs[2];
    sprite->data[4] = sprite->data[4] + gBattleAnimArgs[3];
    sprite->callback = StartAnimLinearTranslation;

    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
    SeekSpriteAnim(sprite, gBattleAnimArgs[5]);
}

void AnimFlyBallUp_Step(struct Sprite *sprite)
{
    if (sprite->data[0] > 0)
    {
        sprite->data[0]--;
    }
    else
    {
        sprite->data[2] += sprite->data[1];
        sprite->y2 -= (sprite->data[2] >> 8);
    }

    if (sprite->y + sprite->y2 < -32)
        DestroyAnimSprite(sprite);
}

void AnimFlyBallAttack(struct Sprite *sprite)
{
    if (!IsOnPlayerSide(gBattleAnimAttacker))
    {
        sprite->x = DISPLAY_WIDTH + 32;
        sprite->y = -32;
        StartSpriteAffineAnim(sprite, 1);
    }
    else
    {
        sprite->x = -32;
        sprite->y = -32;
    }

    sprite->data[0] = gBattleAnimArgs[0];
    sprite->data[1] = sprite->x;
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
    sprite->data[3] = sprite->y;
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->data[5] = gBattleAnimArgs[1]; 

    InitAnimLinearTranslation(sprite);
    sprite->callback = AnimFlyBallAttack_Step;
}

void AnimFlyBallAttack_Step(struct Sprite *sprite)
{
    sprite->data[0] = 1;
    AnimTranslateLinear(sprite);
    if (((u16)sprite->data[3] >> 8) > 200)
    {
        sprite->x += sprite->x2;
        sprite->x2 = 0;
        sprite->data[3] &= 0xFF;
    }

    if (sprite->x + sprite->x2 < -32
     || sprite->x + sprite->x2 > DISPLAY_WIDTH + 32
     || sprite->y + sprite->y2 > DISPLAY_HEIGHT)
    {
        gSprites[GetAnimBattlerSpriteId(ANIM_ATTACKER)].invisible = sprite->data[5];
        DestroyAnimSprite(sprite);
    }
}


// ---- from battle_anim_ghost.c ----
const union AffineAnimCmd sAffineAnim_ShadowBall[] =
{
    AFFINEANIMCMD_FRAME(0x0, 0x0, 10, 1),
    AFFINEANIMCMD_JUMP(0),
};

const union AffineAnimCmd *const gAffineAnims_ShadowBall[] =
{
    sAffineAnim_ShadowBall,
};

const struct SpriteTemplate gEnergyBallSpriteTemplate =
{
    .tileTag = ANIM_TAG_ENERGY_BALL,
    .paletteTag = ANIM_TAG_ENERGY_BALL,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = gAffineAnims_ShadowBall,
    .callback = AnimShadowBall,
};

const struct SpriteTemplate gBattleAnimSpriteTemplate_LeafStorm =
{
    .tileTag = ANIM_TAG_RAZOR_LEAF,
    .paletteTag = ANIM_TAG_RAZOR_LEAF,
    .oam = &gOamData_AffineOff_ObjNormal_32x16,
    .anims = gAffineAnims_AirWaveCrescent,
    .callback = AnimAirWaveCrescent,
};

const struct SpriteTemplate gBattleAnimSpriteTemplate_LeafStorm2 =
{
    .tileTag = ANIM_TAG_LEAF,
    .paletteTag = ANIM_TAG_LEAF,
    .oam = &gOamData_AffineDouble_ObjNormal_16x16,
    .anims = gRazorLeafParticleAnimTable,
    .affineAnims = gAffineAnims_PoisonProjectile,
    .callback = AnimNeedleArmSpike,
};

const struct SpriteTemplate gFlashCannonBallMovementTemplate =
{
    .tileTag = ANIM_TAG_FLASH_CANNON_BALL,
    .paletteTag = ANIM_TAG_FLASH_CANNON_BALL,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = gAffineAnims_ShadowBall,
    .callback = AnimShadowBall
};

void AnimShadowBall(struct Sprite *sprite)
{
    s16 oldPosX = sprite->x;
    s16 oldPosY = sprite->y;

    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->data[0] = 0;
    sprite->data[1] = gBattleAnimArgs[0];
    sprite->data[2] = gBattleAnimArgs[1];
    sprite->data[3] = gBattleAnimArgs[2];
    sprite->data[4] = sprite->x << 4;
    sprite->data[5] = sprite->y << 4;
    sprite->data[6] = SAFE_DIV(((oldPosX - sprite->x) << 4), (gBattleAnimArgs[0] << 1));
    sprite->data[7] = SAFE_DIV(((oldPosY - sprite->y) << 4), (gBattleAnimArgs[0] << 1));
    sprite->callback = AnimShadowBall_Step;
}

void AnimShadowBall_Step(struct Sprite *sprite)
{
    switch (sprite->data[0])
    {
    case 0:
        sprite->data[4] += sprite->data[6];
        sprite->data[5] += sprite->data[7];
        sprite->x = sprite->data[4] >> 4;
        sprite->y = sprite->data[5] >> 4;
        sprite->data[1] -= 1;
        if (sprite->data[1] > 0)
            break;
        sprite->data[0] += 1;
        break;
    case 1:
        sprite->data[2] -= 1;
        if (sprite->data[2] > 0)
            break;
        sprite->data[1] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
        sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
        sprite->data[4] = sprite->x << 4;
        sprite->data[5] = sprite->y << 4;
        sprite->data[6] = ((sprite->data[1] - sprite->x) << 4) / sprite->data[3];
        sprite->data[7] = ((sprite->data[2] - sprite->y) << 4) / sprite->data[3];
        sprite->data[0] += 1;
        break;
    case 2:
        sprite->data[4] += sprite->data[6];
        sprite->data[5] += sprite->data[7];
        sprite->x = sprite->data[4] >> 4;
        sprite->y = sprite->data[5] >> 4;
        sprite->data[3] -= 1;
        if (sprite->data[3] > 0)
            break;
        sprite->x = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
        sprite->y = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
        sprite->data[0] += 1;
        break;
    case 3:
        DestroySpriteAndMatrix(sprite);
        break;
    }
}

void AnimTask_GrudgeFlames_Step(u8 taskId)
{
    u16 i;
    u8 spriteId;
    struct Task *task = &gTasks[taskId];

    switch (task->data[0])
    {
    case 0:
        for (i = 0; i < 6; i++)
        {
            spriteId = CreateSpriteUnchecked(&gGrudgeFlameSpriteTemplate, task->data[9], task->data[10], task->data[6]);
            if (spriteId != MAX_SPRITES)
            {
                gSprites[spriteId].data[0] = taskId;
                gSprites[spriteId].data[1] = IsOnPlayerSide(gBattleAnimAttacker);

                gSprites[spriteId].data[2] = (i * 42) & 0xFF;
                gSprites[spriteId].data[3] = task->data[11];
                gSprites[spriteId].data[5] = i * 6;
                task->data[7]++;
            }
        }

        task->data[0]++;
        break;
    case 1:
        if (++task->data[1] & 1)
        {
            if (task->data[3] < 14)
                task->data[3]++;
        }
        else
        {
            if (task->data[4] > 4)
                task->data[4]--;
        }

        if (task->data[3] == 14 && task->data[4] == 4)
        {
            task->data[1] = 0;
            task->data[0]++;
        }

        SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(task->data[3], task->data[4]));
        break;
    case 2:
        if (++task->data[1] > 30)
        {
            task->data[1] = 0;
            task->data[0]++;
        }
        break;
    case 3:
        if (++task->data[1] & 1)
        {
            if (task->data[3] > 0)
                task->data[3]--;
        }
        else
        {
            if (task->data[4] < 16)
                task->data[4]++;
        }

        if (task->data[3] == 0 && task->data[4] == 16)
        {
            task->data[8] = 1;
            task->data[0]++;
        }

        SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(task->data[3], task->data[4]));
        break;
    case 4:
        if (task->data[7] == 0)
            task->data[0]++;
        break;
    case 5:
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        DestroyAnimVisualTask(taskId);
        break;
    }
}


// ---- from battle_anim_ground.c ----
const union AffineAnimCmd sAffineAnim_SpinningBone[] =
{
    AFFINEANIMCMD_FRAME(0x0, 0x0, 20, 1),
    AFFINEANIMCMD_JUMP(0),
};

const union AffineAnimCmd *const gAffineAnims_SpinningBone[] =
{
    sAffineAnim_SpinningBone,
};

const union AnimCmd sAnim_MudSlapMud[] =
{
    ANIMCMD_FRAME(1, 1),
    ANIMCMD_END,
};

const union AnimCmd *const sAnims_MudSlapMud[] =
{
    sAnim_MudSlapMud,
};

const struct SpriteTemplate gMudBombSplash =
{
    .tileTag = ANIM_TAG_MUD_SAND,
    .paletteTag = ANIM_TAG_MUD_SAND,
    .oam = &gOamData_AffineOff_ObjNormal_8x8,
    .callback = AnimSludgeBombHitParticle,
};

const struct SpriteTemplate gMudBombToss =
{
    .tileTag = ANIM_TAG_MUD_SAND,
    .paletteTag = ANIM_TAG_MUD_SAND,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = sAnims_MudSlapMud,
    .callback = AnimThrowProjectile,
};

void AnimBoneHitProjectile(struct Sprite *sprite)
{
    InitSpritePosToAnimTarget(sprite, TRUE);
    if (!IsOnPlayerSide(gBattleAnimAttacker))
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2) + gBattleAnimArgs[2];
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET) + gBattleAnimArgs[3];
    sprite->callback = StartAnimLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

#undef tState
#define tState               data[0]
#undef tDelay
#define tDelay               data[1]
#undef tTimer
#define tTimer               data[2]
#undef tMaxTime
#define tMaxTime             data[3]
#undef tbattlerSpriteIds
#define tbattlerSpriteIds(i) data[9 + (i)]
#undef tNumBattlers
#define tNumBattlers         data[13] 
#undef tInitialX
#define tInitialX            data[13] 
#undef tHorizOffset
#define tHorizOffset         data[14]
#undef tInitHorizOffset
#define tInitHorizOffset     data[15]
#undef tState
#undef tDelay
#undef tTimer
#undef tMaxTime
#undef tbattlerSpriteIds
#undef tNumBattlers
#undef tInitialX
#undef tHorizOffset
#undef tInitHorizOffset

// ---- from battle_anim_ice.c ----
const union AnimCmd sAnim_IceCrystalLarge[] =
{
    ANIMCMD_FRAME(4, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_IceCrystalSmall[] =
{
    ANIMCMD_FRAME(6, 1),
    ANIMCMD_END,
};

const union AnimCmd *const gAnims_IceCrystalLarge[] =
{
    sAnim_IceCrystalLarge,
};

const union AnimCmd *const gAnims_IceCrystalSmall[] =
{
    sAnim_IceCrystalSmall,
};

const union AffineAnimCmd sAffineAnim_IceCrystalHit[] =
{
    AFFINEANIMCMD_FRAME(0xCE, 0xCE, 0, 0),
    AFFINEANIMCMD_FRAME(0x5, 0x5, 0, 10),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 6),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gAffineAnims_IceCrystalHit[] =
{
    sAffineAnim_IceCrystalHit,
};

const union AnimCmd sAnim_IceBallChunk_0[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_IceBallChunk_1[] =
{
    ANIMCMD_FRAME(16, 4),
    ANIMCMD_FRAME(32, 4),
    ANIMCMD_FRAME(48, 4),
    ANIMCMD_FRAME(64, 4),
    ANIMCMD_END,
};

const union AnimCmd *const gAnims_IceBallChunk[] =
{
    sAnim_IceBallChunk_0,
    sAnim_IceBallChunk_1,
};

const union AnimCmd gAvalancheAnimTable_1[] =
{
    ANIMCMD_FRAME(32, 1),
    ANIMCMD_END,
};

const union AnimCmd gAvalancheAnimTable_2[] =
{
    ANIMCMD_FRAME(48, 1),
    ANIMCMD_END,
};

const union AnimCmd gAvalancheAnimTable_3[] =
{
    ANIMCMD_FRAME(64, 1),
    ANIMCMD_END,
};

const union AnimCmd *const gAvalancheAnimCmd[] =
{
    gAvalancheAnimTable_1,
    gAvalancheAnimTable_2,
    gAvalancheAnimTable_3,
};

const struct SpriteTemplate gAvalancheSpriteTemplate =
{
    .tileTag = ANIM_TAG_ROCKS,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAvalancheAnimCmd,
    .callback = AvalancheAnim_Step,
};

const struct SpriteTemplate gChatterSingNotesTemplate =
{
    .tileTag = ANIM_TAG_MUSIC_NOTES,
    .paletteTag = ANIM_TAG_MUSIC_NOTES,
    .oam = &gOamData_AffineDouble_ObjNormal_16x16,
    .anims = gMusicNotesAnimTable,
    .affineAnims = gAffineAnims_IceCrystalHit,
    .callback = AnimIceEffectParticle
};

void AvalancheAnim_Step(struct Sprite *sprite)
{
    if (gBattleAnimArgs[3] != 0)
        SetAverageBattlerPositions(gBattleAnimTarget, 0, &sprite->x, &sprite->y);

    sprite->x += gBattleAnimArgs[0];
    sprite->y += 14;

    StartSpriteAnim(sprite, gBattleAnimArgs[1]);
    AnimateSprite(sprite);

    sprite->data[0] = 0;
    sprite->data[1] = 0;
    sprite->data[2] = 4;
    sprite->data[3] = 16;
    sprite->data[4] = -70;
    sprite->data[5] = gBattleAnimArgs[2];

    StoreSpriteCallbackInData6(sprite, AvalancheAnim_Step2);
    sprite->callback = TranslateSpriteInEllipse;
    sprite->callback(sprite);
}

void AvalancheAnim_Step2(struct Sprite *sprite)
{
    sprite->x += sprite->data[5];

    sprite->data[0] = 192;
    sprite->data[1] = sprite->data[5];
    sprite->data[2] = 4;
    sprite->data[3] = 32;
    sprite->data[4] = -24;

    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = TranslateSpriteInEllipse;
    sprite->callback(sprite);
}

void AnimIceEffectParticle(struct Sprite *sprite)
{
    if (gBattleAnimArgs[2] == 0)
    {
        InitSpritePosToAnimTarget(sprite, TRUE);
    }
    else
    {
        SetAverageBattlerPositions(gBattleAnimTarget, TRUE, &sprite->x, &sprite->y);
        if (!IsOnPlayerSide(gBattleAnimAttacker))
            gBattleAnimArgs[0] = -gBattleAnimArgs[0];

        sprite->x += gBattleAnimArgs[0];
        sprite->y += gBattleAnimArgs[1];
    }

    StoreSpriteCallbackInData6(sprite, AnimFlickerIceEffectParticle);
    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
}

void AnimFlickerIceEffectParticle(struct Sprite *sprite)
{
    sprite->invisible ^= 1;
    sprite->data[0] += 1;
    if (sprite->data[0] == 20)
        DestroySpriteAndMatrix(sprite);
}

void AnimThrowMistBall(struct Sprite *sprite)
{
    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->callback = TranslateAnimSpriteToTargetMonLocation;
}

#undef tState
#define tState             data[0]
#undef tSpriteCount
#define tSpriteCount       data[1]
#undef tHailAffineAnimNum
#define tHailAffineAnimNum data[2]
#undef tHailStructId
#define tHailStructId      data[3]
#undef tInitialDelayTimer
#define tInitialDelayTimer data[4]
#undef tHailSpawnTimer
#define tHailSpawnTimer    data[5]
#undef tState
#undef tSpriteCount
#undef tHailAffineAnimNum
#undef tHailStructId
#undef tInitialDelayTimer
#undef tHailSpawnTimer
#undef sSpawnImpactEffect
#define sSpawnImpactEffect data[0]
#undef sTargetX
#define sTargetX           data[3]
#undef sTargetY
#define sTargetY           data[4]
#undef sAffineAnimNum
#define sAffineAnimNum     data[5]
#undef sOwnerTaskId
#define sOwnerTaskId       data[6]
#undef sOwnerTaskSpriteCountField
#define sOwnerTaskSpriteCountField data[7]
#undef sSpawnImpactEffect
#undef sTargetX
#undef sTargetY
#undef sAffineAnimNum
#undef sTimer
#define sTimer data[0]
#undef sTimer
#undef sOwnerTaskId
#undef sOwnerTaskSpriteCountField

// ---- from battle_anim_mon_movement.c ----
const struct SpriteTemplate gSlideMonToOriginalPosPartnerSpriteTemplate =
{
    .tileTag = 0,
    .paletteTag = 0,
    .oam = &gDummyOamData,
    .callback = SlideMonToOriginalPosPartner,
};

const struct SpriteTemplate gSlideMonToOffsetPartnerSpriteTemplate =
{
    .tileTag = 0,
    .paletteTag = 0,
    .oam = &gDummyOamData,
    .callback = SlideMonToOffsetPartner,
};

void SlideMonToOriginalPosPartner(struct Sprite *sprite)
{
    u32 monSpriteId;
    if (!gBattleAnimArgs[0])
        monSpriteId = gBattlerSpriteIds[GetPartnerBattler(gBattleAnimAttacker)];
    else
        monSpriteId = gBattlerSpriteIds[GetPartnerBattler(gBattleAnimTarget)];

    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[1] = gSprites[monSpriteId].x + gSprites[monSpriteId].x2;
    sprite->data[2] = gSprites[monSpriteId].x;
    sprite->data[3] = gSprites[monSpriteId].y + gSprites[monSpriteId].y2;
    sprite->data[4] = gSprites[monSpriteId].y;
    InitSpriteDataForLinearTranslation(sprite);
    sprite->data[3] = 0;
    sprite->data[4] = 0;
    sprite->data[5] = gSprites[monSpriteId].x2;
    sprite->data[6] = gSprites[monSpriteId].y2;
    sprite->invisible = TRUE;

    if (gBattleAnimArgs[1] == 1)
        sprite->data[2] = 0;
    else if (gBattleAnimArgs[1] == 2)
        sprite->data[1] = 0;

    sprite->data[7] = gBattleAnimArgs[1];
    sprite->data[7] |= monSpriteId << 8;
    sprite->callback = SlideMonToOriginalPos_Step;
}

void SlideMonToOriginalPos_Step(struct Sprite *sprite)
{
    s8 monSpriteId;
    u8 lo;
    struct Sprite *monSprite;

    lo = sprite->data[7] & 0xff;
    monSpriteId = sprite->data[7] >> 8;
    monSprite = &gSprites[monSpriteId];
    if (sprite->data[0] == 0)
    {
        if (lo < 2)
            monSprite->x2 = 0;

        if (lo == 2 || lo == 0)
            monSprite->y2 = 0;

        DestroyAnimSprite(sprite);
    }
    else
    {
        sprite->data[0]--;
        sprite->data[3] += sprite->data[1];
        sprite->data[4] += sprite->data[2];
        monSprite->x2 = (s8)(sprite->data[3] >> 8) + sprite->data[5];
        monSprite->y2 = (s8)(sprite->data[4] >> 8) + sprite->data[6];
    }
}

void SlideMonToOffsetPartner(struct Sprite *sprite)
{
    enum BattlerId battler;
    u8 monSpriteId;
    if (!gBattleAnimArgs[0])
        battler = GetPartnerBattler(gBattleAnimAttacker);
    else
        battler = GetPartnerBattler(gBattleAnimTarget);

    monSpriteId = gBattlerSpriteIds[battler];
    if (!IsOnPlayerSide(battler))
    {
        gBattleAnimArgs[1] = -gBattleAnimArgs[1];
        if (gBattleAnimArgs[3] == 1)
        {
            gBattleAnimArgs[2] = -gBattleAnimArgs[2];
        }
    }

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[1] = gSprites[monSpriteId].x;
    sprite->data[2] = gSprites[monSpriteId].x + gBattleAnimArgs[1];
    sprite->data[3] = gSprites[monSpriteId].y;
    sprite->data[4] = gSprites[monSpriteId].y + gBattleAnimArgs[2];
    InitSpriteDataForLinearTranslation(sprite);
    sprite->data[3] = 0;
    sprite->data[4] = 0;
    sprite->data[5] = monSpriteId;
    sprite->invisible = TRUE;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
    sprite->callback = TranslateSpriteLinearByIdFixedPoint;
}

void SetupShakeBattlerBasedOnMovePowerOrDmg(u8 taskId, u8 animBattlerId)
{
    if (!gBattleAnimArgs[0])
    {
        gTasks[taskId].data[15] = gAnimMovePower / 12;
        if (gTasks[taskId].data[15] < 1)
        {
            gTasks[taskId].data[15] = 1;
        }
        if (gTasks[taskId].data[15] > 16)
        {
            gTasks[taskId].data[15] = 16;
        }
    }
    else
    {
        gTasks[taskId].data[15] = gAnimMoveDmg / 12;
        if (gTasks[taskId].data[15] < 1)
        {
            gTasks[taskId].data[15] = 1;
        }
        if (gTasks[taskId].data[15] > 16)
        {
            gTasks[taskId].data[15] = 16;
        }
    }
    gTasks[taskId].data[14] = gTasks[taskId].data[15] / 2;
    gTasks[taskId].data[13] = gTasks[taskId].data[14] + (gTasks[taskId].data[15] & 1);
    gTasks[taskId].data[12] = 0;
    gTasks[taskId].data[10] = gBattleAnimArgs[3];
    gTasks[taskId].data[11] = gBattleAnimArgs[4];
    gTasks[taskId].data[7] = GetAnimBattlerSpriteId(animBattlerId);
    gTasks[taskId].data[8] = gSprites[gTasks[taskId].data[7]].x2;
    gTasks[taskId].data[9] = gSprites[gTasks[taskId].data[7]].y2;
    gTasks[taskId].data[0] = 0;
    gTasks[taskId].data[1] = gBattleAnimArgs[1];
    gTasks[taskId].data[2] = gBattleAnimArgs[2];
}

void AnimTask_ShakeTargetPartnerBasedOnMovePowerOrDmg(u8 taskId)
{
    SetupShakeBattlerBasedOnMovePowerOrDmg(taskId, ANIM_DEF_PARTNER);
    gTasks[taskId].func = AnimTask_ShakeTargetBasedOnMovePowerOrDmg_Step;
}

void AnimTask_ShakeTargetBasedOnMovePowerOrDmg_Step(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    if (++task->data[0] > task->data[1])
    {
        task->data[0] = 0;
        task->data[12] = (task->data[12] + 1) & 1;
        if (task->data[10])
        {
            if (task->data[12])
            {
                gSprites[task->data[7]].x2 = task->data[8] + task->data[13];
            }
            else
            {
                gSprites[task->data[7]].x2 = task->data[8] - task->data[14];
            }
        }
        if (task->data[11])
        {
            if (task->data[12])
            {
                gSprites[task->data[7]].y2 = task->data[15];
            }
            else
            {
                gSprites[task->data[7]].y2 = 0;
            }
        }
        if (!--task->data[2])
        {
            gSprites[task->data[7]].x2 = 0;
            gSprites[task->data[7]].y2 = 0;
            DestroyAnimVisualTask(taskId);
            return;
        }
    }
}

#undef tSpriteId
#define tSpriteId   data[0]
#undef tRotSpeed
#define tRotSpeed   data[1]
#undef tRotCurr
#define tRotCurr    data[2]
#undef tPhase
#define tPhase      data[3]
#undef tFrames
#define tFrames     data[4]
#undef tPlayerSide
#define tPlayerSide data[5]
#undef tRotMax
#define tRotMax     data[6] 
#undef tSpriteId
#undef tRotSpeed
#undef tRotCurr
#undef tPhase
#undef tFrames
#undef tPlayerSide
#undef tRotMax

// ---- from battle_anim_mons.c ----
#undef TAG_MOVE_EFFECT_MON_1
#define TAG_MOVE_EFFECT_MON_1 55125
#undef TAG_MOVE_EFFECT_MON_2
#define TAG_MOVE_EFFECT_MON_2 55126
#undef sCirclePos
#define sCirclePos    data[0]
#undef sAmplitude
#define sAmplitude    data[1]
#undef sCircleSpeed
#define sCircleSpeed  data[2]
#undef sDuration
#define sDuration     data[3]
#undef sAmplitudeSpeed
#define sAmplitudeSpeed  data[4]
#undef sAmplitudeChange
#define sAmplitudeChange data[5]
#undef sAmplitudeX
#define sAmplitudeX sAmplitude
#undef sAmplitudeY
#define sAmplitudeY data[4]
#undef sCirclePosX
#define sCirclePosX   sCirclePos
#undef sCircleSpeedX
#define sCircleSpeedX sCircleSpeed
#undef sCirclePosY
#define sCirclePosY   data[4]
#undef sCircleSpeedY
#define sCircleSpeedY data[5]
#undef sCirclePos
#undef sAmplitude
#undef sCircleSpeed
#undef sDuration
#undef sAmplitudeSpeed
#undef sAmplitudeChange
#undef sAmplitudeX
#undef sAmplitudeY
#undef sCirclePosX
#undef sCircleSpeedX
#undef sCirclePosY
#undef sCircleSpeedY
#undef sStepsX
#define sStepsX  data[0]
#undef sStartX
#define sStartX  data[1]
#undef sTargetX
#define sTargetX data[2]
#undef sStartY
#define sStartY  data[3]
#undef sTargetY
#define sTargetY data[4]
#undef sMoveSteps
#define sMoveSteps data[0]
#undef sSpeedX
#define sSpeedX    data[1]
#undef sSpeedY
#define sSpeedY    data[2]
#undef sStepsX
#undef sStartX
#undef sTargetX
#undef sStartY
#undef sTargetY
bool32 InitSpritePosToAnimBattler(enum AnimBattler animBattlerId, struct Sprite *sprite, bool8 respectMonPicOffsets)
{
    enum BattlerId battler = GetAnimBattlerId(animBattlerId);
    if (GetAnimBattlerSpriteId(animBattlerId) == 0xFF || !IsBattlerSpriteVisible(battler))
    {
        DestroyAnimSprite(sprite);
        return FALSE;
    }

    if (!respectMonPicOffsets)
    {
        sprite->x = GetBattlerSpriteCoord2(battler, BATTLER_COORD_X);
        sprite->y = GetBattlerSpriteCoord2(battler, BATTLER_COORD_Y);
    }
    else if (animBattlerId != ANIM_TARGET)
    {
        sprite->x = GetBattlerSpriteCoord2(battler, BATTLER_COORD_X_2);
        sprite->y = GetBattlerSpriteCoord2(battler, BATTLER_COORD_Y_PIC_OFFSET);
    }
    SetAnimSpriteInitialXOffset(sprite, gBattleAnimArgs[0]);
    sprite->y += gBattleAnimArgs[1];
    return TRUE;
}

#undef BG_ANIM_PAL_1
#define BG_ANIM_PAL_1        8
#undef BG_ANIM_PAL_2
#define BG_ANIM_PAL_2        9
#undef BG_ANIM_PAL_CONTEST
#define BG_ANIM_PAL_CONTEST 14
void SetToPartnerPositions(enum BattlerId battler, bool8 respectMonPicOffsets, s16 *x, s16 *y)
{
    u8 xCoordType, yCoordType;
    s16 returnX, returnY;

    if (!respectMonPicOffsets)
    {
        xCoordType = BATTLER_COORD_X;
        yCoordType = BATTLER_COORD_Y;
    }
    else
    {
        xCoordType = BATTLER_COORD_X_2;
        yCoordType = BATTLER_COORD_Y_PIC_OFFSET;
    }

    if (IsDoubleBattle() && !IsContest() && IsBattlerAlive(GetPartnerBattler(battler)))
    {
        returnX = GetBattlerSpriteCoord(GetPartnerBattler(battler), xCoordType);
        returnY = GetBattlerSpriteCoord(GetPartnerBattler(battler), yCoordType);
    }
    else
    {
        returnX = GetBattlerSpriteCoord(battler, xCoordType);
        returnY = GetBattlerSpriteCoord(battler, yCoordType);
    }

    *x = returnX;
    *y = returnY;
}

#undef tBattlerSpriteId
#define tBattlerSpriteId data[0]
#undef tMoveSpeed
#define tMoveSpeed       data[1]
#undef tState
#define tState           data[2]
#undef tCounter
#define tCounter         data[3]
#undef tPaletteNum
#define tPaletteNum      data[4]
#undef tNumTracesActive
#define tNumTracesActive data[5]
#undef tPriority
#define tPriority        data[6]
#undef sActiveTime
#define sActiveTime data[0]
#undef sTaskId
#define sTaskId     data[1]
#undef sSpriteId
#define sSpriteId   data[2]
#undef tBattlerSpriteId
#undef tMoveSpeed
#undef tState
#undef tCounter
#undef tPaletteNum
#undef tNumTracesActive
#undef tPriority
#undef sActiveTime
#undef sTaskId
#undef sSpriteId

// ---- from battle_anim_new.c ----
const union AffineAnimCmd sSquishTargetAffineAnimCmds[] =
{
    AFFINEANIMCMD_FRAME(0, 64, 0, 16), 
    AFFINEANIMCMD_FRAME(0, 0, 0, 64),
    AFFINEANIMCMD_FRAME(0, -64, 0, 16),
    AFFINEANIMCMD_END,
};

const struct SpriteTemplate gShadowSneakImpactSpriteTemplate =
{
    .tileTag = ANIM_TAG_IMPACT,
    .paletteTag = ANIM_TAG_HANDS_AND_FEET,
    .oam = &gOamData_AffineNormal_ObjBlend_32x32,
    .affineAnims = gAffineAnims_IceCrystalHit,
    .callback = AnimIceEffectParticle,
};

const struct SpriteTemplate gPowerTrickSpriteTemplate =
{
    .tileTag = ANIM_TAG_POWER_TRICK,
    .paletteTag = ANIM_TAG_POWER_TRICK,
    .oam = &gOamData_AffineNormal_ObjNormal_64x64,
    .affineAnims = gAffineAnims_SpinningBone,
    .callback = SpriteCB_SpriteOnMonForDuration,
};

const struct SpriteTemplate gShellSmashLeftShellSpriteTemplate =
{
    .tileTag = ANIM_TAG_SHELL_RIGHT,
    .paletteTag = ANIM_TAG_SHELL_RIGHT,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_Bite,
    .callback = SpriteCB_LockingJaw,
};

const struct SpriteTemplate gShellSmashRightShellSpriteTemplate =
{
    .tileTag = ANIM_TAG_SHELL_LEFT,
    .paletteTag = ANIM_TAG_SHELL_LEFT,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_Bite,
    .callback = SpriteCB_LockingJaw,
};

const struct SpriteTemplate gShellSmashPurpleRocksSpriteTemplate =
{
    .tileTag = ANIM_TAG_ROCKS,
    .paletteTag = ANIM_TAG_SHELL_RIGHT,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_FlyingRock,
    .callback = AnimRockFragment,
};

const struct SpriteTemplate gWideGuardBlueConversionTemplate =
{
    .tileTag = ANIM_TAG_CONVERSION,
    .paletteTag = ANIM_TAG_WATER_ORB,
    .oam = &gOamData_AffineDouble_ObjBlend_8x8,
    .anims = gConversionAnimTable,
    .affineAnims = gConversionAffineAnimTable,
    .callback = AnimConversion,
};

const struct SpriteTemplate gGuardSwapOrbs1Template =
{
    .tileTag = ANIM_TAG_BLUEGREEN_ORB,
    .paletteTag = ANIM_TAG_BLUEGREEN_ORB,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAffineAnims_HitSplat,
    .callback = AnimMimicOrb,
};

const struct SpriteTemplate gGuardSwapOrbs2Template =
{
    .tileTag = ANIM_TAG_BLUEGREEN_ORB,
    .paletteTag = ANIM_TAG_BLUEGREEN_ORB,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAffineAnims_HitSplat,
    .callback = AnimMissileArc,
};

const struct SpriteTemplate gPowerSplitOrbs1Template =
{
    .tileTag = ANIM_TAG_BLUEGREEN_ORB,
    .paletteTag = ANIM_TAG_RED_HEART,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAffineAnims_HitSplat,
    .callback = AnimMimicOrb,
};

const struct SpriteTemplate gPowerSplitOrbs2Template =
{
    .tileTag = ANIM_TAG_BLUEGREEN_ORB,
    .paletteTag = ANIM_TAG_RED_HEART,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAffineAnims_HitSplat,
    .callback = AnimMissileArc,
};

const struct SpriteTemplate gAutotomizeMetalShardsTemplate =
{
    .tileTag = ANIM_TAG_METAL_BITS,
    .paletteTag = ANIM_TAG_METAL_BITS,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAffineAnims_TearDrop,
    .callback = AnimTearDrop,
};

const struct SpriteTemplate gRagePowderRedPowderTemplate =
{
    .tileTag = ANIM_TAG_SPORE,
    .paletteTag = ANIM_TAG_HEART_STAMP,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gSporeParticleAnimTable,
    .callback = AnimSporeParticle,
};

const struct SpriteTemplate gFlameChargeEmberTemplate =
{
    .tileTag = ANIM_TAG_SMALL_EMBER,
    .paletteTag = ANIM_TAG_SMALL_EMBER,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_FlamethrowerFlame,
    .callback = AnimPetalDanceBigFlower,
};

const struct SpriteTemplate gFinalGambitBlueYawnTemplate =
{
    .tileTag = ANIM_TAG_PINK_CLOUD,
    .paletteTag = ANIM_TAG_WATER_IMPACT,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = gAffineAnims_ShadowBall,
    .callback = AnimShadowBall,
};

const struct SpriteTemplate gFinalGambitExplosionTemplate =
{
    .tileTag = ANIM_TAG_EXPLOSION,
    .paletteTag = ANIM_TAG_WATER_IMPACT,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gExplosionAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gSynchronoiseVioletRingTemplate =
{
    .tileTag = ANIM_TAG_THIN_RING,
    .paletteTag = ANIM_TAG_POISON_BUBBLE,
    .oam = &gOamData_AffineDouble_ObjBlend_64x64,
    .affineAnims = gHyperVoiceRingAffineAnimTable,
    .callback = AnimHyperVoiceRing,
};

const struct SpriteTemplate gSynchronoiseYellowRingTemplate =
{
    .tileTag = ANIM_TAG_THIN_RING,
    .paletteTag = ANIM_TAG_SPARK_2,
    .oam = &gOamData_AffineDouble_ObjBlend_64x64,
    .affineAnims = gHyperVoiceRingAffineAnimTable,
    .callback = AnimHyperVoiceRing,
};

const struct SpriteTemplate gSynchronoiseBlueRingTemplate =
{
    .tileTag = ANIM_TAG_THIN_RING,
    .paletteTag = ANIM_TAG_WATER_ORB,
    .oam = &gOamData_AffineDouble_ObjBlend_64x64,
    .affineAnims = gHyperVoiceRingAffineAnimTable,
    .callback = AnimHyperVoiceRing,
};

const struct SpriteTemplate gSynchronoiseAeroWheelTemplate =
{
    .tileTag = ANIM_TAG_AIR_WAVE_2,
    .paletteTag = ANIM_TAG_AIR_WAVE_2,
    .oam = &gOamData_AffineOff_ObjNormal_32x16,
    .anims = gAffineAnims_AirWaveCrescent,
    .callback = AnimFireSpread,
};

const struct SpriteTemplate gElectroBallCannonBallTemplate =
{
    .tileTag = ANIM_TAG_FLASH_CANNON_BALL,
    .paletteTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = gAffineAnims_ShadowBall,
    .callback = AnimShadowBall,
};

const struct SpriteTemplate gFoulPlayImpactTemplate =
{
    .tileTag = ANIM_TAG_IMPACT,
    .paletteTag = ANIM_TAG_HANDS_AND_FEET,
    .oam = &gOamData_AffineNormal_ObjBlend_32x32,
    .affineAnims = gAffineAnims_HitSplat,
    .callback = AnimHitSplatBasic,
};

const struct SpriteTemplate gFoulPlayRingTemplate =
{
    .tileTag = ANIM_TAG_THIN_RING,
    .paletteTag = ANIM_TAG_POISON_BUBBLE,
    .oam = &gOamData_AffineDouble_ObjNormal_64x64,
    .affineAnims = gThinRingExpandingAffineAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gSimpleBeamBrownTemplate =
{
    .tileTag = ANIM_TAG_GOLD_RING,
    .paletteTag = ANIM_TAG_ROCKS,
    .oam = &gOamData_AffineOff_ObjNormal_16x32,
    .callback = TranslateAnimSpriteToTargetMonLocation,
};

const struct SpriteTemplate gSimpleBeamPinkTemplate =
{
    .tileTag = ANIM_TAG_GOLD_RING,
    .paletteTag = ANIM_TAG_PINK_PETAL,
    .oam = &gOamData_AffineOff_ObjNormal_16x32,
    .callback = TranslateAnimSpriteToTargetMonLocation,
};

const struct SpriteTemplate gSimpleBeamBrownRingTemplate =
{
    .tileTag = ANIM_TAG_THIN_RING,
    .paletteTag = ANIM_TAG_ROCKS,
    .oam = &gOamData_AffineDouble_ObjBlend_64x64,
    .affineAnims = gThinRingExpandingAffineAnimTable,
    .callback = AnimUproarRing,
};

const struct SpriteTemplate gSimpleBeamPinkRingTemplate =
{
    .tileTag = ANIM_TAG_THIN_RING,
    .paletteTag = ANIM_TAG_PINK_PETAL,
    .oam = &gOamData_AffineDouble_ObjBlend_64x64,
    .affineAnims = gThinRingExpandingAffineAnimTable,
    .callback = AnimUproarRing,
};

const struct SpriteTemplate gAfterYouGreenRageTemplate =
{
    .tileTag = ANIM_TAG_ANGER,
    .paletteTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAngerMarkAffineAnimTable,
    .callback = AnimAngerMark,
};

const struct SpriteTemplate gQuickGuardArmImpactTemplate =
{
    .tileTag = ANIM_TAG_QUICK_GUARD_HAND,
    .paletteTag = ANIM_TAG_QUICK_GUARD_HAND,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_HandsAndFeet,
    .callback = AnimBasicFistOrFoot,
};

const union AffineAnimCmd sSkyDropFlyBallAffineAnimCmd_0[] =
{
    AFFINEANIMCMD_FRAME(0xa0, 0x100, 0x50, 0x0),
    AFFINEANIMCMD_END
};

const union AffineAnimCmd *const sSkyDropFlyBallAffineAnimCmds[] =
{
    sSkyDropFlyBallAffineAnimCmd_0
};

const struct SpriteTemplate gSkyDropFlyBallTemplate =
{
    .tileTag = ANIM_TAG_ROUND_SHADOW,
    .paletteTag = ANIM_TAG_ROUND_SHADOW,
    .oam = &gOamData_AffineDouble_ObjNormal_64x64,
    .affineAnims = sSkyDropFlyBallAffineAnimCmds,
    .callback = AnimThrowMistBall,
};

const struct SpriteTemplate gSkyDropTargetFlyingTemplate =
{
    .tileTag = ANIM_TAG_ROUND_SHADOW,
    .paletteTag = ANIM_TAG_ROUND_SHADOW,
    .oam = &gOamData_AffineDouble_ObjNormal_64x64,
    .affineAnims = gAffineAnims_FlyBallUp,
    .callback = AnimSkyDropBallUp,
};

const struct SpriteTemplate gShiftGearGearsTemplate =
{
    .tileTag = ANIM_TAG_GEAR,
    .paletteTag = ANIM_TAG_GEAR,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = gAffineAnims_SpinningBone,
    .callback = SpriteCB_SpriteOnMonForDuration,
};

const struct SpriteTemplate gCircleThrowRingTemplate =
{
    .tileTag = ANIM_TAG_THIN_RING,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineDouble_ObjNormal_64x64,
    .affineAnims = gThinRingExpandingAffineAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gQuashArmHitTemplate =
{
    .tileTag = ANIM_TAG_ASSURANCE_HAND,
    .paletteTag = ANIM_TAG_ASSURANCE_HAND,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_HandsAndFeet,
    .callback = AnimStompFoot,
};

const struct SpriteTemplate gReflectTypeBlueStringTemplate =
{
    .tileTag = ANIM_TAG_GUARD_RING,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineOff_ObjBlend_64x32,
    .callback = SpriteCB_ToxicThreadWrap,
};

const struct SpriteTemplate gReflectTypeVioletStringTemplate =
{
    .tileTag = ANIM_TAG_GUARD_RING,
    .paletteTag = ANIM_TAG_PURPLE_FLAME,
    .oam = &gOamData_AffineOff_ObjBlend_64x32,
    .callback = SpriteCB_ToxicThreadWrap,
};

const struct SpriteTemplate gReflectTypeWhiteStringTemplate =
{
    .tileTag = ANIM_TAG_GUARD_RING,
    .paletteTag = ANIM_TAG_GUARD_RING,
    .oam = &gOamData_AffineOff_ObjBlend_64x32,
    .callback = SpriteCB_ToxicThreadWrap,
};

const struct SpriteTemplate gReflectTypeWhiteRingTemplate =
{
    .tileTag = ANIM_TAG_GUARD_RING,
    .paletteTag = ANIM_TAG_GUARD_RING,
    .oam = &gOamData_AffineDouble_ObjBlend_64x32,
    .affineAnims = gGuardRingAffineAnimTable,
    .callback = SpriteCB_SurroundingRing,
};

const struct SpriteTemplate gReflectTypePinkRingTemplate =
{
    .tileTag = ANIM_TAG_GUARD_RING,
    .paletteTag = ANIM_TAG_PINK_PETAL,
    .oam = &gOamData_AffineDouble_ObjBlend_64x32,
    .affineAnims = gGuardRingAffineAnimTable,
    .callback = SpriteCB_SurroundingRing,
};

const struct SpriteTemplate gReflectTypeVioletRingTemplate =
{
    .tileTag = ANIM_TAG_GUARD_RING,
    .paletteTag = ANIM_TAG_PURPLE_FLAME,
    .oam = &gOamData_AffineDouble_ObjBlend_64x32,
    .affineAnims = gGuardRingAffineAnimTable,
    .callback = SpriteCB_SurroundingRing,
};

const struct SpriteTemplate gReflectTypeBlueRingTemplate =
{
    .tileTag = ANIM_TAG_GUARD_RING,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineDouble_ObjBlend_64x32,
    .affineAnims = gGuardRingAffineAnimTable,
    .callback = SpriteCB_SurroundingRing,
};

const struct SpriteTemplate gFrostBreathBlueRageTemplate =
{
    .tileTag = ANIM_TAG_FIRE_PLUME,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_DragonRageFirePlume,
    .callback = AnimDragonRageFirePlume,
};

const struct SpriteTemplate gFrostBreathBlueBreathTemplate =
{
    .tileTag = ANIM_TAG_SMALL_EMBER,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineDouble_ObjNormal_32x32,
    .anims = gAnims_DragonRageFire,
    .affineAnims = gAffineAnims_DragonRageFire,
    .callback = AnimDragonFireToTarget,
};

const struct SpriteTemplate gHeartStampSpinningHeartTemplate =
{
    .tileTag = ANIM_TAG_HEART_STAMP,
    .paletteTag = ANIM_TAG_HEART_STAMP,
    .oam = &gOamData_AffineDouble_ObjNormal_32x32,
    .anims = gAnims_HandsAndFeet,
    .affineAnims = gAffineAnims_SpinningHandOrFoot,
    .callback = AnimSpinningKickOrPunch,
};

const struct SpriteTemplate gHornLeechHornTemplate =
{
    .tileTag = ANIM_TAG_HORN_LEECH,
    .paletteTag = ANIM_TAG_HORN_LEECH,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .callback = AnimShadowBall,
};

const struct SpriteTemplate gDualChopImpactTemplate =
{
    .tileTag = ANIM_TAG_IMPACT,
    .paletteTag = ANIM_TAG_POISON_BUBBLE,
    .oam = &gOamData_AffineNormal_ObjBlend_32x32,
    .affineAnims = gAffineAnims_HitSplat,
    .callback = AnimHitSplatBasic,
};

const struct SpriteTemplate gSacredSwordBladesTemplate =
{
    .tileTag = ANIM_TAG_PUNISHMENT_BLADES,
    .paletteTag = ANIM_TAG_HYDRO_PUMP,
    .oam = &gOamData_AffineDouble_ObjNormal_32x32,
    .anims = gAnims_DragonBreathFire,
    .callback = AnimFireSpread,
};

const struct SpriteTemplate gSacredSwordCutTemplate =
{
    .tileTag = ANIM_TAG_CUT,
    .paletteTag = ANIM_TAG_HYDRO_PUMP,
    .oam = &gOamData_AffineOff_ObjBlend_32x32,
    .anims = gCuttingSliceAnimTable,
    .callback = AnimCuttingSlice,
};

const struct SpriteTemplate gRazorShellTemplate =
{
    .tileTag = ANIM_TAG_RAZOR_SHELL,
    .paletteTag = ANIM_TAG_RAZOR_SHELL,
    .oam = &gOamData_AffineNormal_ObjBlend_32x32,
    .affineAnims = gAffineAnims_ShadowBall,
    .callback = SpriteCB_SpriteOnMonForDuration,
};

const struct SpriteTemplate gHeatCrashEruptionRockTemplate =
{
    .tileTag = ANIM_TAG_WARM_ROCK,
    .paletteTag = ANIM_TAG_WARM_ROCK,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .callback = AnimStompFoot,
};

const struct SpriteTemplate gLeafTornadoVortexTemplate =
{
    .tileTag = ANIM_TAG_LEAF,
    .paletteTag = ANIM_TAG_LEAF,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gRazorLeafParticleAnimTable,
    .callback = AnimParticleInVortex,
};

const struct SpriteTemplate gCottonGuardSporeTemplate =
{
    .tileTag = ANIM_TAG_SPORE,
    .paletteTag = ANIM_TAG_SPORE,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gSporeParticleAnimTable,
    .affineAnims = gPowerAbsorptionOrbAffineAnimTable,
    .callback = AnimPowerAbsorptionOrb,
};

const struct SpriteTemplate gNightDazeVioletRingsTemplate =
{
    .tileTag = ANIM_TAG_THIN_RING,
    .paletteTag = ANIM_TAG_PURPLE_FLAME,
    .oam = &gOamData_AffineDouble_ObjBlend_64x64,
    .affineAnims = gThinRingExpandingAffineAnimTable,
    .callback = AnimUproarRing,
};

const struct SpriteTemplate gNightDazeVioletCirclesTemplate =
{
    .tileTag = ANIM_TAG_RED_ORB,
    .paletteTag = ANIM_TAG_PURPLE_FLAME,
    .oam = &gOamData_AffineDouble_ObjNormal_16x16,
    .affineAnims = gHiddenPowerOrbAffineAnimTable,
    .callback = AnimOrbitScatter,
};

const struct SpriteTemplate gTailSlapTemplate =
{
    .tileTag = ANIM_TAG_PUNISHMENT_BLADES,
    .paletteTag = ANIM_TAG_AIR_WAVE_2,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .anims = gScratchAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gGearGrindTemplate =
{
    .tileTag = ANIM_TAG_GEAR,
    .paletteTag = ANIM_TAG_GEAR,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = gAffineAnims_ShadowBall,
    .callback = AnimBite,
};

const struct SpriteTemplate gSearingShotRedChargeTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_JAGGED_MUSIC_NOTE,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_GrowingElectricOrb,
    .callback = AnimGrowingChargeOrb,
};

const struct SpriteTemplate gSearingShotEruptionRockTemplate =
{
    .tileTag = ANIM_TAG_WARM_ROCK,
    .paletteTag = ANIM_TAG_WARM_ROCK,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .callback = AnimOverheatFlame,
};

const union AffineAnimCmd sSpriteAffineAnim_SearingShotRock[] =
{
    AFFINEANIMCMD_FRAME(8, 8, 9, 15),
    AFFINEANIMCMD_FRAME(-8, -8, 9, 15),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd* const sSpriteAffineAnimTable_SearingShotRock[] =
{
    sSpriteAffineAnim_SearingShotRock,
};

const struct SpriteTemplate gSearingShotEruptionImpactTemplate =
{
    .tileTag = ANIM_TAG_WARM_ROCK,
    .paletteTag = ANIM_TAG_WARM_ROCK,
    .oam = &gOamData_AffineDouble_ObjNormal_32x32,
    .anims = gAnims_HandsAndFeet,
    .affineAnims = sSpriteAffineAnimTable_SearingShotRock,
    .callback = SpriteCB_SearingShotRock,
};

const struct SpriteTemplate gTechnoBlastWhiteChargeTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_AIR_WAVE_2,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_GrowingElectricOrb,
    .callback = AnimGrowingChargeOrb,
};

const struct SpriteTemplate gTechnoBlastWhiteCircleTemplate =
{
    .tileTag = ANIM_TAG_ORBS,
    .paletteTag = ANIM_TAG_AIR_WAVE_2,
    .oam = &gOamData_AffineNormal_ObjBlend_16x16,
    .anims = gPowerAbsorptionOrbAnimTable,
    .affineAnims = gPowerAbsorptionOrbAffineAnimTable,
    .callback = AnimPowerAbsorptionOrb,
};

const struct SpriteTemplate gTechnoBlastWhiteBlastTemplate =
{
    .tileTag = ANIM_TAG_BLACK_BALL_2,
    .paletteTag = ANIM_TAG_AIR_WAVE_2,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .callback = TranslateAnimSpriteToTargetMonLocation,
};

const struct SpriteTemplate gTechnoBlastWhiteSparkTemplate =
{
    .tileTag = ANIM_TAG_SPARK_2,
    .paletteTag = ANIM_TAG_AIR_WAVE_2,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAffineAnims_FlashingSpark,
    .callback = AnimZapCannonSpark,
};

const struct SpriteTemplate gTechnoBlastWhiteSmokeTemplate =
{
    .tileTag = ANIM_TAG_GRAY_SMOKE,
    .paletteTag = ANIM_TAG_AIR_WAVE_2,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gOctazookaAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gTechnoBlastYellowBlastTemplate =
{
    .tileTag = ANIM_TAG_BLACK_BALL_2,
    .paletteTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .callback = TranslateAnimSpriteToTargetMonLocation,
};

const struct SpriteTemplate gTechnoBlastYellowSparkTemplate =
{
    .tileTag = ANIM_TAG_SPARK_2,
    .paletteTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAffineAnims_FlashingSpark,
    .callback = AnimZapCannonSpark,
};

const struct SpriteTemplate gTechnoBlastYellowSmokeTemplate =
{
    .tileTag = ANIM_TAG_GRAY_SMOKE,
    .paletteTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gOctazookaAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gTechnoBlastBlueChargeTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_WATER_ORB,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_GrowingElectricOrb,
    .callback = AnimGrowingChargeOrb,
};

const struct SpriteTemplate gTechnoBlastBlueBubbleTemplate =
{
    .tileTag = ANIM_TAG_BUBBLE,
    .paletteTag = ANIM_TAG_BUBBLE,
    .oam = &gOamData_AffineNormal_ObjBlend_16x16,
    .anims = gAnims_WaterBubbleProjectile,
    .callback = AnimSmallBubblePair,
};

const struct SpriteTemplate gTechnoBlastBlueBlastTemplate =
{
    .tileTag = ANIM_TAG_BLACK_BALL_2,
    .paletteTag = ANIM_TAG_WATER_ORB,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .callback = TranslateAnimSpriteToTargetMonLocation,
};

const struct SpriteTemplate gTechnoBlastBlueSparkTemplate =
{
    .tileTag = ANIM_TAG_SPARK_2,
    .paletteTag = ANIM_TAG_WATER_ORB,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAffineAnims_FlashingSpark,
    .callback = AnimZapCannonSpark,
};

const struct SpriteTemplate gTechnoBlastBlueSmokeTemplate =
{
    .tileTag = ANIM_TAG_GRAY_SMOKE,
    .paletteTag = ANIM_TAG_WATER_ORB,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gOctazookaAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gTechnoBlastRedChargeTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_SMALL_RED_EYE,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_GrowingElectricOrb,
    .callback = AnimGrowingChargeOrb,
};

const struct SpriteTemplate gTechnoBlastRedBlastTemplate =
{
    .tileTag = ANIM_TAG_BLACK_BALL_2,
    .paletteTag = ANIM_TAG_SMALL_RED_EYE,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .callback = TranslateAnimSpriteToTargetMonLocation,
};

const struct SpriteTemplate gTechnoBlastRedSparkTemplate =
{
    .tileTag = ANIM_TAG_SPARK_2,
    .paletteTag = ANIM_TAG_JAGGED_MUSIC_NOTE,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAffineAnims_FlashingSpark,
    .callback = AnimZapCannonSpark,
};

const struct SpriteTemplate gTechnoBlastRedSmokeTemplate =
{
    .tileTag = ANIM_TAG_GRAY_SMOKE,
    .paletteTag = ANIM_TAG_JAGGED_MUSIC_NOTE,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gOctazookaAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gTechnoBlastIceChargeTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_GrowingElectricOrb,
    .callback = AnimGrowingChargeOrb,
};

const struct SpriteTemplate gTechnoBlastIceBlastTemplate =
{
    .tileTag = ANIM_TAG_BLACK_BALL_2,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .callback = TranslateAnimSpriteToTargetMonLocation,
};

const struct SpriteTemplate gTechnoBlastIceSparkTemplate =
{
    .tileTag = ANIM_TAG_SPARK_2,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = gAffineAnims_FlashingSpark,
    .callback = AnimZapCannonSpark,
};

const struct SpriteTemplate gTechnoBlastIceSmokeTemplate =
{
    .tileTag = ANIM_TAG_GRAY_SMOKE,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gOctazookaAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gTechnoBlastIceCrystalsTemplate =
{
    .tileTag = ANIM_TAG_ICE_CRYSTALS,
    .paletteTag = ANIM_TAG_ICE_CRYSTALS,
    .oam = &gOamData_AffineNormal_ObjBlend_8x16,
    .anims = gAnims_IceCrystalLarge,
    .affineAnims = gAffineAnims_HitSplat,
    .callback = AnimHitSplatBasic,
};

const struct SpriteTemplate gSecretSwordBladesTemplate =
{
    .tileTag = ANIM_TAG_PUNISHMENT_BLADES,
    .paletteTag = ANIM_TAG_HYDRO_PUMP,
    .oam = &gOamData_AffineDouble_ObjNormal_32x32,
    .anims = gAnims_DragonBreathFire,
    .callback = AnimFireSpread,
};

const struct SpriteTemplate gGlaciateSmokeTemplate =
{
    .tileTag = ANIM_TAG_BLACK_SMOKE,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineOff_ObjNormal_32x16,
    .callback = AnimBlackSmoke,
};

const struct SpriteTemplate gBlueFlareFlameJabTemplate =
{
    .tileTag = ANIM_TAG_SMALL_EMBER,
    .paletteTag = ANIM_TAG_METAL_BITS,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_FlamethrowerFlame,
    .callback = AnimNeedleArmSpike,
};

const struct SpriteTemplate gBlueFlareFlameSwirlTemplate =
{
    .tileTag = ANIM_TAG_SMALL_EMBER,
    .paletteTag = ANIM_TAG_METAL_BITS,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_FlamethrowerFlame,
    .callback = AnimParticleInVortex,
};

const struct SpriteTemplate gBlueFlareBurnTemplate =
{
    .tileTag = ANIM_TAG_SMALL_EMBER,
    .paletteTag = ANIM_TAG_METAL_BITS,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_FlamethrowerFlame,
    .callback = AnimFireSpread,
};

const struct SpriteTemplate gFreezeShockCircleTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gAffineAnims_GrowingElectricOrb,
    .callback = AnimGrowingShockWaveOrb,
};

const struct SpriteTemplate gFreezeShockIceBallTemplate =
{
    .tileTag = ANIM_TAG_ICE_CHUNK,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineDouble_ObjNormal_32x32,
    .anims = gAnims_IceBallChunk,
    .callback = TranslateAnimSpriteToTargetMonLocation,
};

const struct SpriteTemplate gIceBurnSmokeTemplate =
{
    .tileTag = ANIM_TAG_BLACK_SMOKE,
    .paletteTag = ANIM_TAG_ICE_CHUNK,
    .oam = &gOamData_AffineOff_ObjNormal_32x16,
    .callback = AnimBlackSmoke,
};

const union AffineAnimCmd sSpriteAffineAnim_IcicleCrash[] =
{
    AFFINEANIMCMD_FRAME(0, 0, 128, 1), 
    AFFINEANIMCMD_END
};

const union AffineAnimCmd* const sSpriteAffineAnimTable_IcicleCrash[] =
{
    sSpriteAffineAnim_IcicleCrash,
};

const struct SpriteTemplate gIcicleCrashSpearTemplate =
{
    .tileTag = ANIM_TAG_ICICLE_SPEAR,
    .paletteTag = ANIM_TAG_ICICLE_SPEAR,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = sSpriteAffineAnimTable_IcicleCrash,
    .callback = AnimFallingRock,
};

const struct SpriteTemplate gVCreateFlameTemplate =
{
    .tileTag = ANIM_TAG_SMALL_EMBER,
    .paletteTag = ANIM_TAG_SMALL_EMBER,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_FireBlastCross,
    .callback = AnimNeedleArmSpike,
};

const struct SpriteTemplate gVCreateRedRingTemplate =
{
    .tileTag = ANIM_TAG_THIN_RING,
    .paletteTag = ANIM_TAG_JAGGED_MUSIC_NOTE,
    .oam = &gOamData_AffineDouble_ObjBlend_64x64,
    .affineAnims = gThinRingShrinkingAffineAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gVCreateRedOrbTemplate =
{
    .tileTag = ANIM_TAG_ECLIPSING_ORB,
    .paletteTag = ANIM_TAG_JAGGED_MUSIC_NOTE,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gEclipsingOrbAnimTable,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gFusionFlareRedBallUpTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_VERTICAL_HEX,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .callback = AnimWeatherBallUp,
};

const struct SpriteTemplate gFusionFlareRedBallTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_VERTICAL_HEX,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .callback = AnimStompFoot,
};

const struct SpriteTemplate gFusionFlareRedBubblesTemplate =
{
    .tileTag = ANIM_TAG_SMALL_BUBBLES,
    .paletteTag = ANIM_TAG_SMALL_BUBBLES,
    .oam = &gOamData_AffineOff_ObjNormal_8x8,
    .anims = gAnims_WaterPulseBubble,
    .callback = AnimWaterPulseBubble,
};

const struct SpriteTemplate gFusionFlareRedRingTemplate =
{
    .tileTag = ANIM_TAG_THIN_RING,
    .paletteTag = ANIM_TAG_JAGGED_MUSIC_NOTE,
    .oam = &gOamData_AffineDouble_ObjBlend_64x64,
    .affineAnims = gThinRingExpandingAffineAnimTable,
    .callback = AnimUproarRing,
};

const union AffineAnimCmd sSpriteAffineAnim_DrakeStrikePlayer[] =
{
    AFFINEANIMCMD_FRAME(0, 0, 0xb9, 1),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sSpriteAffineAnim_DrakeStrikeOpponent[] =
{
    AFFINEANIMCMD_FRAME(0, 0, 0x50, 1),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd* const sAffineAnimCmdTable_DrakeStriking[] =  
{
    sSpriteAffineAnim_DrakeStrikePlayer,
    sSpriteAffineAnim_DrakeStrikeOpponent,
};

const struct SpriteTemplate gFusionBoltBallTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .oam = &gOamData_AffineNormal_ObjNormal_64x64,
    .affineAnims = sAffineAnimCmdTable_DrakeStriking,
    .callback = AnimFlyBallAttack,
};

const struct SpriteTemplate gCraftyShieldPinkConversionTemplate =
{
    .tileTag = ANIM_TAG_CRAFTY_SHIELD,
    .paletteTag = ANIM_TAG_CRAFTY_SHIELD,
    .oam = &gOamData_AffineDouble_ObjBlend_8x8,
    .anims = gConversionAnimTable,
    .affineAnims = gConversionAffineAnimTable,
    .callback = AnimConversion,
};

const struct SpriteTemplate gMistyTerrainOrbsTemplate =
{
    .tileTag = ANIM_TAG_ORBS,
    .paletteTag = ANIM_TAG_WATER_GUN,
    .oam = &gOamData_AffineNormal_ObjBlend_16x16,
    .anims = gPowerAbsorptionOrbAnimTable,
    .affineAnims = gPowerAbsorptionOrbAffineAnimTable,
    .callback = AnimOrbitFast,
};

const struct SpriteTemplate gMistyTerrainStarTemplate =
{
    .tileTag = ANIM_TAG_GREEN_SPARKLE,
    .paletteTag = ANIM_TAG_WATER_GUN,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gMoonlightSparkleAnimTable,
    .callback = AnimOrbitScatter,
};

const struct SpriteTemplate gFairyWindCloudTemplate =
{
    .tileTag = ANIM_TAG_PINK_CLOUD,
    .paletteTag = ANIM_TAG_PINK_CLOUD,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = gSwiftStarAffineAnimTable,
    .callback = AnimTranslateLinearSingleSineWave,
};

const struct SpriteTemplate gGeomancyRingTemplate =
{
    .tileTag = ANIM_TAG_GUARD_RING,
    .paletteTag = ANIM_TAG_GUARD_RING,
    .oam = &gOamData_AffineDouble_ObjBlend_64x32,
    .affineAnims = gGuardRingAffineAnimTable,
    .callback = SpriteCB_SurroundingRing,
};

const struct SpriteTemplate gGeomancyYellowRageTemplate =
{
    .tileTag = ANIM_TAG_FIRE_PLUME,
    .paletteTag = ANIM_TAG_PAW_PRINT,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_DragonRageFirePlume,
    .callback = AnimDragonRageFirePlume,
};

const struct SpriteTemplate gGeomancyRedCellVortexTemplate =
{
    .tileTag = ANIM_TAG_ZYGARDE_HEXES,
    .paletteTag = ANIM_TAG_SMALL_EMBER,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gRazorLeafParticleAnimTable,
    .callback = AnimParticleInVortex,
};

const struct SpriteTemplate gGeomancyGreenCellVortexTemplate =
{
    .tileTag = ANIM_TAG_ZYGARDE_HEXES,
    .paletteTag = ANIM_TAG_WHIP_HIT,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gRazorLeafParticleAnimTable,
    .callback = AnimParticleInVortex,
};

const struct SpriteTemplate gGeomancyBlueCellVortexTemplate =
{
    .tileTag = ANIM_TAG_ZYGARDE_HEXES,
    .paletteTag = ANIM_TAG_SWEAT_BEAD,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gRazorLeafParticleAnimTable,
    .callback = AnimParticleInVortex,
};

const struct SpriteTemplate gGeomancyRedCellRaiseTemplate =
{
    .tileTag = ANIM_TAG_ZYGARDE_HEXES,
    .paletteTag = ANIM_TAG_SMALL_EMBER,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gRazorLeafParticleAnimTable,
    .callback = AnimRaiseSprite,
};

const struct SpriteTemplate gGeomancyGreenCellRaiseTemplate =
{
    .tileTag = ANIM_TAG_ZYGARDE_HEXES,
    .paletteTag = ANIM_TAG_WHIP_HIT,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gRazorLeafParticleAnimTable,
    .callback = AnimRaiseSprite,
};

const struct SpriteTemplate gGeomancyBlueCellRaiseTemplate =
{
    .tileTag = ANIM_TAG_ZYGARDE_HEXES,
    .paletteTag = ANIM_TAG_SWEAT_BEAD,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = gRazorLeafParticleAnimTable,
    .callback = AnimRaiseSprite,
};

const struct SpriteTemplate gIceHammerPunchStompTemplate =
{
    .tileTag = ANIM_TAG_HORSESHOE_SIDE_FIST,
    .paletteTag = ANIM_TAG_HORSESHOE_SIDE_FIST,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_HandsAndFeet,
    .callback = AnimStompFoot,
};

const union AffineAnimCmd sSpriteAffineAnim_DoNothing[] =
{
    AFFINEANIMCMD_FRAME(0, 0, 0, 1), 
    AFFINEANIMCMD_END
};

const union AffineAnimCmd sSpriteAffineAnim_HydroCannonBall[] =
{
    AFFINEANIMCMD_FRAME(16, 16, 0, 16), 
    AFFINEANIMCMD_END
};

const union AffineAnimCmd* const sSpriteAffineAnimTable_HydroCannonBall[] =
{
    sSpriteAffineAnim_HydroCannonBall,
};

const struct SpriteTemplate gUTurnBallSpriteTemplate =
{
    .tileTag = ANIM_TAG_SMALL_BUBBLES,
    .paletteTag = ANIM_TAG_RAZOR_LEAF,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .affineAnims = gAffineAnims_ShadowBall,
    .callback = AnimShadowBall,
};

const struct SpriteTemplate gUTurnBallBackSpriteTemplate =
{
    .tileTag = ANIM_TAG_SMALL_BUBBLES,
    .paletteTag = ANIM_TAG_RAZOR_LEAF,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .affineAnims = gAffineAnims_ShadowBall,
    .callback = AnimAbsorptionOrb,
};

const union AffineAnimCmd sSpriteAffineAnim_FlutterbyPulsate[] =
{
    AFFINEANIMCMD_FRAME(16, 16, 0, 4),
    AFFINEANIMCMD_FRAME(-16, -16, 0, 4),
    AFFINEANIMCMD_JUMP(0),
};

const union AffineAnimCmd sSpriteAffineAnim_FlutterbyGrow[] =
{
    AFFINEANIMCMD_FRAME(8, 8, 0, 16), 
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd* const sSpriteAffineAnimTable_Flutterby[] =
{
    sSpriteAffineAnim_FlutterbyPulsate,
    sSpriteAffineAnim_FlutterbyGrow,
};

const union AnimCmd sAnimCmdAnimatedSpark2[] =
{
    ANIMCMD_FRAME((16 * 16) / (8 * 8) * 0, 8),
    ANIMCMD_FRAME((16 * 16) / (8 * 8) * 1, 8),
    ANIMCMD_FRAME((16 * 16) / (8 * 8) * 2, 8),
    ANIMCMD_JUMP(0)
};

const union AnimCmd *const sAnimCmdTable_AnimatedSpark2[] =
{
    sAnimCmdAnimatedSpark2,
};

const struct SpriteTemplate gContinentalCrushNeedleArmSpriteTemplate =
{
    .tileTag = ANIM_TAG_ROCKS,
    .paletteTag = ANIM_TAG_ROCKS,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_FlyingRock,
    .callback = AnimNeedleArmSpike,
};

const struct SpriteTemplate gContinentalCrushGrowingRockSpriteTemplate =
{
    .tileTag = ANIM_TAG_REALLY_BIG_ROCK,
    .paletteTag = ANIM_TAG_REALLY_BIG_ROCK,
    .oam = &gOamData_AffineNormal_ObjNormal_64x64,
    .affineAnims = gAffineAnims_GrowingElectricOrb,
    .callback = AnimGrowingChargeOrb,
};

const struct SpriteTemplate gIceShardSpriteTemplate =
{
    .tileTag = ANIM_TAG_ICE_CRYSTALS,
    .paletteTag = ANIM_TAG_ICE_CRYSTALS,
    .oam = &gOamData_AffineDouble_ObjBlend_8x8,
    .anims = gAnims_IceCrystalSmall,
    .affineAnims = sSpriteAffineAnimTable_Flutterby,
    .callback = SpriteCB_MaxFlutterby,
};

const struct SpriteTemplate gSpinningVineSpriteTemplate =
{
    .tileTag = ANIM_TAG_PUNISHMENT_BLADES,
    .paletteTag = ANIM_TAG_LEAF,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .affineAnims = gAffineAnims_SpinningBone,
    .callback = AnimBoneHitProjectile,
};

const struct SpriteTemplate gReallyBigRockBlastRockSpriteTemplate =
{
    .tileTag = ANIM_TAG_REALLY_BIG_ROCK,
    .paletteTag = ANIM_TAG_REALLY_BIG_ROCK,
    .oam = &gOamData_AffineDouble_ObjNormal_64x64,
    .callback = AnimRockBlastRock,
};

enum BattlerId LoadBattleAnimTarget(u8 arg)
{
    enum BattlerId battler;
    enum AnimBattler animBattler = gBattleAnimArgs[arg];

    if (IsDoubleBattle())
    {
        switch (animBattler)
        {
        case ANIM_ATTACKER:
            battler = gBattleAnimAttacker;
            break;
        default:
            battler = gBattleAnimTarget;
            break;
        case ANIM_ATK_PARTNER:
            battler = GetPartnerBattler(gBattleAnimAttacker);
            break;
        case ANIM_DEF_PARTNER:
            battler = GetPartnerBattler(gBattleAnimTarget);
            break;
        }
    }
    else
    {
        if (animBattler == ANIM_ATTACKER)
            battler = gBattleAnimAttacker;
        else
            battler = gBattleAnimTarget;
    }

    return battler;
}

void InitSpritePosToGivenTarget(struct Sprite *sprite, enum BattlerId target)
{
    sprite->x = GetBattlerSpriteCoord2(target, BATTLER_COORD_X);
    sprite->y = GetBattlerSpriteCoord2(target, BATTLER_COORD_Y);

    SetAnimSpriteInitialXOffset(sprite, gBattleAnimArgs[0]);
    sprite->y2 = gBattleAnimArgs[1];
}

void InitSpritePosToAnimTargetsCentre(struct Sprite *sprite, bool32 respectMonPicOffsets)
{
    if (!respectMonPicOffsets)
    {
        sprite->x = (GetBattlerSpriteCoord2(gBattleAnimTarget, BATTLER_COORD_X)
                       +  GetBattlerSpriteCoord2(GetPartnerBattler(gBattleAnimTarget), BATTLER_COORD_X)) / 2;
        sprite->y = (GetBattlerSpriteCoord2(gBattleAnimTarget, BATTLER_COORD_Y)
                       +  GetBattlerSpriteCoord2(GetPartnerBattler(gBattleAnimTarget), BATTLER_COORD_Y)) / 2;
    }

    SetAnimSpriteInitialXOffset(sprite, gBattleAnimArgs[0]);
    sprite->y += gBattleAnimArgs[1];
}

void SpriteCB_SpriteOnMonForDuration(struct Sprite *sprite)
{
    enum BattlerId target = LoadBattleAnimTarget(0);

    if (!IsBattlerSpriteVisible(target))
    {
        DestroyAnimSprite(sprite);
    }
    else
    {
        sprite->x = GetBattlerSpriteCoord(target, BATTLER_COORD_X);
        sprite->y = GetBattlerSpriteCoord(target, BATTLER_COORD_Y);
        sprite->x += gBattleAnimArgs[1];
        sprite->y += gBattleAnimArgs[2];
        sprite->data[0] = 0;
        sprite->data[1] = gBattleAnimArgs[3];
        sprite->data[2] = gBattleAnimArgs[4];
        sprite->data[3] = 0;
        sprite->callback = AnimBrickBreakWall_Step;
    }
}

void SpriteCB_ToxicThreadWrap(struct Sprite *sprite)
{
    if (!IsOnPlayerSide(gBattleAnimAttacker))
        sprite->x -= gBattleAnimArgs[0];
    else
        sprite->x += gBattleAnimArgs[0];

    sprite->y += gBattleAnimArgs[1];
    if (IsOnPlayerSide(gBattleAnimTarget))
        sprite->y += 8;

    sprite->callback = AnimStringWrap_Step;
}

void SpriteCB_LockingJaw(struct Sprite *sprite)
{
    sprite->x += gBattleAnimArgs[0];
    sprite->y += gBattleAnimArgs[1];
    StartSpriteAffineAnim(sprite, gBattleAnimArgs[2]);
    sprite->data[0] = gBattleAnimArgs[3];
    sprite->data[1] = gBattleAnimArgs[4];
    sprite->data[2] = gBattleAnimArgs[5];
    sprite->data[6] = -gBattleAnimArgs[6];
    sprite->callback = SpriteCB_LockingJawStep;
}

void SpriteCB_LockingJawStep(struct Sprite *sprite)
{
    sprite->data[4] += sprite->data[0];
    sprite->data[5] += sprite->data[1];
    sprite->x2 = sprite->data[4] >> 8;
    sprite->y2 = sprite->data[5] >> 8;
    if (++sprite->data[3] == sprite->data[2])
        sprite->callback = SpriteCB_LockingJawFinish;
}

void SpriteCB_LockingJawFinish(struct Sprite *sprite)
{
    if (--sprite->data[3] <= sprite->data[6])
        DestroySpriteAndMatrix(sprite);
}

#undef sVerticalTime
#define sVerticalTime sprite->data[0]
#undef sHorizontalTime
#define sHorizontalTime sprite->data[1]
#undef sMovingBackHorizontally
#define sMovingBackHorizontally sprite->data[2]
#undef sVerticalTime
#undef sHorizontalTime
#undef sMovingBackHorizontally
void SpriteCB_SurroundingRing(struct Sprite *sprite)
{
    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y) + 40;

    sprite->data[0] = 13;
    sprite->data[2] = sprite->x;
    sprite->data[4] = sprite->y - 72;

    sprite->callback = StartAnimLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimSkyDropBallUp(struct Sprite *sprite)
{
    InitSpritePosToAnimTarget(sprite, TRUE);
    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[1] = gBattleAnimArgs[3];
    sprite->callback = AnimFlyBallUp_Step;
    gSprites[GetAnimBattlerSpriteId(ANIM_ATTACKER)].invisible = TRUE;
}

void SpriteCB_SearingShotRock(struct Sprite *sprite)
{
    enum BattlerId target = LoadBattleAnimTarget(4);

    if (!IsBattlerSpriteVisible(target))
    {
        DestroyAnimSprite(sprite);
    }
    else
    {
        InitSpritePosToGivenTarget(sprite, target);
        StartSpriteAnim(sprite, gBattleAnimArgs[2]);
        sprite->data[0] = gBattleAnimArgs[3];
        sprite->callback = WaitAnimForDuration;
        StoreSpriteCallbackInData6(sprite, AnimSpinningKickOrPunchFinish);
    }
}

void AnimTask_DynamaxGrowthStep(u8 taskId) 
{
    struct Task* task = &gTasks[taskId];
    if (!RunAffineAnimFromTaskData(task))
        DestroyAnimVisualTask(taskId);
}

#undef tSpriteId
#define tSpriteId data[0]
#undef tTimer
#define tTimer data[1]
#undef tInitialXPos
#define tInitialXPos data[2]
#undef tInitialYPos
#define tInitialYPos data[3]
#undef tSide
#define tSide data[4]
#undef tAnimLengthTime
#define tAnimLengthTime data[5]
#undef tSpriteId
#undef tTimer
#undef tInitialXPos
#undef tInitialYPos
#undef tSide
#undef tAnimLengthTime
void AnimTask_WaitAffineAnim(u8 taskId)
{
    struct Task* task = &gTasks[taskId];

    if (!RunAffineAnimFromTaskData(task))
        DestroyAnimVisualTask(taskId);
}

void AnimTask_SquishTarget(u8 taskId)
{
    struct Task* task = &gTasks[taskId];
    u8 spriteId = GetAnimBattlerSpriteId(ANIM_TARGET);

    PrepareAffineAnimInTaskData(task, spriteId, sSquishTargetAffineAnimCmds);
    task->func = AnimTask_WaitAffineAnim;
}

void AnimTask_CreateBestowItem(u8 taskId)
{
    StoreGfxTag(ANIM_TAG_ITEM_BAG);
    StorePalTag(ANIM_TAG_ITEM_BAG);

    u8 iconSpriteId = AddItemIconSprite(ANIM_TAG_ITEM_BAG, ANIM_TAG_ITEM_BAG, gLastUsedItem);

    if (iconSpriteId != MAX_SPRITES)
    {
        gSprites[iconSpriteId].oam.priority = 2;
        gSprites[iconSpriteId].callback = AnimThrowProjectile;
        ++gAnimVisualTaskCount;
    }
    DestroyAnimVisualTask(taskId);
}

void AnimTask_PurpleFlamesOnTarget(u8 taskId)
{
    if (!TryLoadSpriteAssets(&gGrudgeFlameSpriteTemplate))
    {
        DestroyTask(taskId);
        return;
    }

    struct Task *task = &gTasks[taskId];

    task->data[0] = 0;
    task->data[1] = 16;
    task->data[9] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
    task->data[10] = GetBattlerYCoordWithElevation(gBattleAnimTarget);
    task->data[11] = (GetBattlerSpriteCoordAttr(gBattleAnimTarget, BATTLER_COORD_ATTR_WIDTH) / 2) + 8;
    task->data[7] = 0;
    task->data[5] = GetBattlerSpriteBGPriority(gBattleAnimTarget);
    task->data[6] = GetBattlerSpriteSubpriority(gBattleAnimTarget) - 2;
    task->data[3] = 0;
    task->data[4] = 16;
    SetGpuReg(REG_OFFSET_BLDCNT, (BLDCNT_EFFECT_BLEND | BLDCNT_TGT2_ALL));
    SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(0, 0x10));
    task->data[8] = 0;
    task->func = AnimTask_GrudgeFlames_Step;
}

void AnimTask_TechnoBlast(u8 taskId)
{
    if (GetItemHoldEffect(gBattleMons[gBattleAnimAttacker].item) == HOLD_EFFECT_DRIVE)
        gBattleAnimArgs[0] = GetItemSecondaryId(gBattleMons[gBattleAnimAttacker].item);
    else
        gBattleAnimArgs[0] = 0;
    DestroyAnimVisualTask(taskId);
}

void SpriteCB_MaxFlutterby(struct Sprite* sprite)
{
    s16 target_x;
    s16 target_y;
    if (GetMoveTarget(gAnimMoveIndex) == TARGET_BOTH)
    {
        SetAverageBattlerPositions(gBattleAnimTarget, TRUE, &target_x, &target_y);
    }
    else
    {
        target_x = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
        target_y = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
    }

    InitSpritePosToAnimAttacker(sprite, FALSE);

    sprite->data[0] = 0x10; 
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2); 
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET); 
    sprite->data[5] = gBattleAnimArgs[2]; 

    sprite->callback = SpriteCB_MaxFlutterbyStep1;
}

void SpriteCB_MaxFlutterbyStep1(struct Sprite* sprite)
{
    if (!FuncIsActiveTask(AnimTask_DynamaxGrowthStep))
    {
        if (gAnimMoveIndex != MOVE_INFERNAL_PARADE
         && gAnimMoveIndex != MOVE_ASTRAL_BARRAGE)
            PlaySE(SE_M_SAND_ATTACK);

        StartSpriteAffineAnim(sprite, 1);
        InitAnimArcTranslation(sprite);
        sprite->callback = SpriteCB_MaxFlutterbyStep2;
    }
}

void SpriteCB_MaxFlutterbyStep2(struct Sprite* sprite)
{
    sprite->invisible = FALSE;

    if (TranslateAnimHorizontalArc(sprite))
    {
        if (gAnimMoveIndex == MOVE_INFERNAL_PARADE)
            PlaySE(SE_M_FLAME_WHEEL2);

        DestroySpriteAndMatrix(sprite);
    }
}

#undef PRIMAL_PULSE_SCALE_SIZE
#define PRIMAL_PULSE_SCALE_SIZE 16
#undef PRIMAL_PULSE_FRAME_COUNT
#define PRIMAL_PULSE_FRAME_COUNT 4

// ---- from battle_anim_normal.c ----
const union AnimCmd sPowerSwapGuardSwapFrame0[] =
{
    ANIMCMD_FRAME(0, 0),
    ANIMCMD_END
};

const union AnimCmd sPowerSwapGuardSwapFrame1[] =
{
    ANIMCMD_FRAME(4, 0),
    ANIMCMD_END
};

const union AnimCmd sPowerSwapGuardSwapFrame2[] =
{
    ANIMCMD_FRAME(8, 0),
    ANIMCMD_END
};

const union AnimCmd sPowerSwapGuardSwapFrame3[] =
{
    ANIMCMD_FRAME(12, 0),
    ANIMCMD_END
};

const union AnimCmd sPowerSwapGuardSwapFrame4[] =
{
    ANIMCMD_FRAME(16, 0),
    ANIMCMD_END
};

const union AnimCmd sPowerSwapGuardSwapFrame5[] =
{
    ANIMCMD_FRAME(20, 0),
    ANIMCMD_END
};

const union AnimCmd * const sPowerSwapGuardSwapAnimTable[] =
{
    sPowerSwapGuardSwapFrame0,
    sPowerSwapGuardSwapFrame1,
    sPowerSwapGuardSwapFrame2,
    sPowerSwapGuardSwapFrame3,
    sPowerSwapGuardSwapFrame4,
    sPowerSwapGuardSwapFrame5
};

const struct SpriteTemplate gPowerSwapGuardSwapSpriteTemplate =
{
    .tileTag = ANIM_TAG_COLORED_ORBS,
    .paletteTag = ANIM_TAG_COLORED_ORBS,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = sPowerSwapGuardSwapAnimTable,
    .callback = AnimMovePowerSwapGuardSwap
};

const struct SpriteTemplate gShakeMonOrPlatformSpriteTemplate =
{
    .tileTag = 0,
    .paletteTag = 0,
    .oam = &gDummyOamData,
    .callback = AnimShakeMonOrBattlePlatforms,
};

const union AffineAnimCmd sAffineAnim_HitSplat_0[] =
{
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sAffineAnim_HitSplat_1[] =
{
    AFFINEANIMCMD_FRAME(0xD8, 0xD8, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sAffineAnim_HitSplat_2[] =
{
    AFFINEANIMCMD_FRAME(0xB0, 0xB0, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd sAffineAnim_HitSplat_3[] =
{
    AFFINEANIMCMD_FRAME(0x80, 0x80, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gAffineAnims_HitSplat[] =
{
    sAffineAnim_HitSplat_0,
    sAffineAnim_HitSplat_1,
    sAffineAnim_HitSplat_2,
    sAffineAnim_HitSplat_3,
};

void AnimMovePowerSwapGuardSwapWait(struct Sprite *sprite)
{
    if (TranslateAnimHorizontalArc(sprite))
        DestroyAnimSprite(sprite);
}

void AnimMovePowerSwapGuardSwap(struct Sprite *sprite)
{
    StartSpriteAnim(sprite, gBattleAnimArgs[2]);
    if (gBattleAnimArgs[3] == 0)
    {
        InitSpritePosToAnimAttacker(sprite, TRUE);
        sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X);
        sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y);
    }
    else
    {
        InitSpritePosToAnimTarget(sprite, TRUE);
        sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X);
        sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y);
    }
    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[5] = gBattleAnimArgs[5];
    InitAnimArcTranslation(sprite);
    sprite->callback = AnimMovePowerSwapGuardSwapWait;
}

#undef sTimer
#define sTimer           data[0]
#undef sDelay
#define sDelay           data[1]
#undef sNumBlends
#define sNumBlends       data[2]
#undef sColor1
#define sColor1          data[3]
#undef sBlendY1
#define sBlendY1         data[4]
#undef sColor2
#define sColor2          data[5]
#undef sBlendY2
#define sBlendY2         data[6]
#undef sPaletteSelector
#define sPaletteSelector data[7]
#undef sTimer
#undef sDelay
#undef sNumBlends
#undef sColor1
#undef sBlendY1
#undef sColor2
#undef sBlendY2
#undef sPaletteSelector
#undef tPalSelector
#define tPalSelector   data[0]  
#undef tPalTag
#define tPalTag        data[0]  
#undef tDelay
#define tDelay         data[1]
#undef tNumBlends
#define tNumBlends     data[2]
#undef tInitialBlendY
#define tInitialBlendY data[3]
#undef tTargetBlendY
#define tTargetBlendY  data[4]
#undef tBlendColor
#define tBlendColor    data[5]
#undef tRestoreBlend
#define tRestoreBlend  data[8]
#undef tPalSelectorHi
#define tPalSelectorHi data[9]
#undef tPalSelectorLo
#define tPalSelectorLo data[10]
#undef tPalSelector
#undef tPalTag
#undef tDelay
#undef tNumBlends
#undef tInitialBlendY
#undef tTargetBlendY
#undef tBlendColor
#undef tRestoreBlend
#undef tPalSelectorHi
#undef tPalSelectorLo
#undef tTimer
#define tTimer     data[0]
#undef tDelay
#define tDelay     data[1]
#undef tNumBlends
#define tNumBlends data[2]
#undef tColor1
#define tColor1    data[3]
#undef tBlendY1
#define tBlendY1   data[4]
#undef tColor2
#define tColor2    data[5]
#undef tBlendY2
#define tBlendY2   data[6]
#undef tAnimTag
#define tAnimTag   data[7]
#undef tTimer
#undef tDelay
#undef tNumBlends
#undef tColor1
#undef tBlendY1
#undef tColor2
#undef tBlendY2
#undef tAnimTag
#undef tTimer
#define tTimer         data[0]
#undef tLength
#define tLength        data[1]
#undef tFlagsScenery
#define tFlagsScenery  data[2]
#undef tFlagsAttacker
#define tFlagsAttacker data[3]
#undef tFlagsTarget
#define tFlagsTarget   data[4]
#undef tColorR
#define tColorR        data[5]
#undef tColorG
#define tColorG        data[6]
#undef tColorB
#define tColorB        data[7]
#undef tTimer
#undef tLength
#undef tFlagsScenery
#undef tFlagsAttacker
#undef tFlagsTarget
#undef tColorR
#undef tColorG
#undef tColorB
#undef sShakeVelocity
#define sShakeVelocity data[0]
#undef sShakeTimer
#define sShakeTimer    data[1]
#undef sShakeDuration
#define sShakeDuration data[2]
#undef sTimer
#define sTimer         data[3]
#undef sOriginalValue
#define sOriginalValue data[4]
#undef sType
#define sType          data[5]
#undef sShakePtrLo
#define sShakePtrLo    data[6]
#undef sShakePtrHi
#define sShakePtrHi    data[7]
void AnimShakeMonOrBattlePlatforms(struct Sprite *sprite)
{
    CMD_ARGS(velocity, shakeTimer, shakeDuration, type, battlerSelector);

    sprite->invisible = TRUE;
    sprite->sShakeVelocity = -cmd->velocity;
    sprite->sShakeTimer = cmd->shakeTimer;
    sprite->sShakeDuration = cmd->shakeTimer;
    sprite->sTimer = cmd->shakeDuration;

    switch (cmd->type)
    {
    case SHAKE_BG_X:
        StoreSpriteCallbackInData6(sprite, (void *)&gBattle_BG3_X);
        break;
    case SHAKE_BG_Y:
        StoreSpriteCallbackInData6(sprite, (void *)&gBattle_BG3_Y);
        break;
    case SHAKE_MON_X:
        StoreSpriteCallbackInData6(sprite, (void *)&gSpriteCoordOffsetX);
        break;
    default:
        StoreSpriteCallbackInData6(sprite, (void *)&gSpriteCoordOffsetY);
        break;
    }

    sprite->sOriginalValue = *(u16 *)(sprite->sShakePtrLo | (sprite->sShakePtrHi << 16));
    sprite->sType = cmd->type;
    if (sprite->sType == SHAKE_MON_X || sprite->sType == SHAKE_MON_Y)
        AnimShakeMonOrBattlePlatforms_UpdateCoordOffsetEnabled();

    sprite->callback = AnimShakeMonOrBattlePlatforms_Step;
}

void AnimShakeMonOrBattlePlatforms_Step(struct Sprite *sprite)
{
    if (sprite->sTimer > 0)
    {
        sprite->sTimer--;
        if (sprite->sShakeTimer > 0)
        {
            sprite->sShakeTimer--;
        }
        else
        {
            sprite->sShakeTimer = sprite->sShakeDuration;
            *(u16 *)(sprite->sShakePtrLo | (sprite->sShakePtrHi << 16)) += sprite->sShakeVelocity;
            sprite->sShakeVelocity = -sprite->sShakeVelocity;
        }
    }
    else
    {
        *(u16 *)(sprite->sShakePtrLo | (sprite->sShakePtrHi << 16)) = sprite->sOriginalValue;
        if (sprite->sType == SHAKE_MON_X || sprite->sType == SHAKE_MON_Y)
        {
            for (enum BattlerId i = 0; i < gBattlersCount; i++)
                gSprites[gBattlerSpriteIds[i]].coordOffsetEnabled = FALSE;
        }

        DestroyAnimSprite(sprite);
    }
}

void AnimShakeMonOrBattlePlatforms_UpdateCoordOffsetEnabled(void)
{
    
    CMD_ARGS(velocity, shakeDuration, duration, type, battlerSelector);

    gSprites[gBattlerSpriteIds[gBattleAnimAttacker]].coordOffsetEnabled = FALSE;
    gSprites[gBattlerSpriteIds[gBattleAnimTarget]].coordOffsetEnabled = FALSE;

    if (cmd->battlerSelector == 2)
    {
        gSprites[gBattlerSpriteIds[gBattleAnimAttacker]].coordOffsetEnabled = TRUE;
        gSprites[gBattlerSpriteIds[gBattleAnimTarget]].coordOffsetEnabled = TRUE;
    }
    else
    {
        if (cmd->battlerSelector == 0)
            gSprites[gBattlerSpriteIds[gBattleAnimAttacker]].coordOffsetEnabled = TRUE;
        else
            gSprites[gBattlerSpriteIds[gBattleAnimTarget]].coordOffsetEnabled = TRUE;
    }
}

#undef sShakeVelocity
#undef sShakeTimer
#undef sShakeDuration
#undef sTimer
#undef sOriginalValue
#undef sType
#undef sShakePtrLo
#undef sShakePtrHi
#undef tXOffset
#define tXOffset     data[0]
#undef tYOffset
#define tYOffset     data[1]
#undef tNumShakes
#define tNumShakes   data[2]
#undef tTimer
#define tTimer       data[3]
#undef tShakeDelay
#define tShakeDelay  data[8]
#undef tXOffset
#undef tYOffset
#undef tNumShakes
#undef tTimer
#undef tShakeDelay
void AnimHitSplatBasic(struct Sprite *sprite)
{
    CMD_ARGS(x, y, relativeTo, animation);

    StartSpriteAffineAnim(sprite, cmd->animation);
    if (cmd->relativeTo == ANIM_ATTACKER)
        InitSpritePosToAnimAttacker(sprite, TRUE);
    else
        InitSpritePosToAnimTarget(sprite, TRUE);

    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}


// ---- from battle_anim_poison.c ----
const union AnimCmd sAnim_PoisonProjectile[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_AcidPoisonDroplet[] =
{
    ANIMCMD_FRAME(4, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_SludgeBombHit[] =
{
    ANIMCMD_FRAME(8, 1),
    ANIMCMD_END,
};

const union AnimCmd *const gAnims_PoisonProjectile[] =
{
    sAnim_PoisonProjectile,
    sAnim_AcidPoisonDroplet,
    sAnim_SludgeBombHit,
};

const union AffineAnimCmd sAffineAnim_PoisonProjectile[] =
{
    AFFINEANIMCMD_FRAME(0x160, 0x160, 0, 0),
    AFFINEANIMCMD_FRAME(0xFFF6, 0xFFF6, 0, 10),
    AFFINEANIMCMD_FRAME(0xA, 0xA, 0, 10),
    AFFINEANIMCMD_JUMP(0),
};

const union AffineAnimCmd *const gAffineAnims_PoisonProjectile[] =
{
    sAffineAnim_PoisonProjectile,
};

const struct SpriteTemplate gGreenPoisonDrip =
{
    .tileTag = ANIM_TAG_GREEN_POISON_BUBBLE,
    .paletteTag = ANIM_TAG_GREEN_POISON_BUBBLE,
    .oam = &gOamData_AffineDouble_ObjNormal_16x16,
    .anims = &gAnims_PoisonProjectile[1],
    .affineAnims = gAffineAnims_Droplet,
    .callback = AnimAcidPoisonDroplet,
};

const struct SpriteTemplate gGreenPoisonBubble =
{
    .tileTag = ANIM_TAG_GREEN_POISON_BUBBLE,
    .paletteTag = ANIM_TAG_GREEN_POISON_BUBBLE,
    .oam = &gOamData_AffineDouble_ObjNormal_16x16,
    .anims = gAnims_PoisonProjectile,
    .affineAnims = gAffineAnims_PoisonProjectile,
    .callback = AnimAcidPoisonBubble,
};

const union AnimCmd gSuckerPunchAnimCmd[] =
{
    ANIMCMD_FRAME(0, 3),
    ANIMCMD_FRAME(0, 3, .hFlip = TRUE),
    ANIMCMD_FRAME(0, 3, .vFlip = TRUE, .hFlip = TRUE),
    ANIMCMD_FRAME(0, 3, .vFlip = TRUE),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gSuckerPunchAnim[] =
{
    gSuckerPunchAnimCmd,
};

const union AnimCmd gGunkShotParticlesAnimCmd[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_FRAME(4, 1),
    ANIMCMD_FRAME(8, 1),
    ANIMCMD_FRAME(12, 1),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gGunkShotParticlesAnims[] =
{
    gGunkShotParticlesAnimCmd,
};

const union AffineAnimCmd gSuckerPunchImpactAffineAnimCmd_1[] =
{
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gSuckerPunchImpactAffineAnimCmd_2[] =
{
    AFFINEANIMCMD_FRAME(0xD8, 0xD8, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gSuckerPunchImpactAffineAnimCmd_3[] =
{
    AFFINEANIMCMD_FRAME(0xB0, 0xB0, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gSuckerPunchImpactAffineAnimCmd_4[] =
{
    AFFINEANIMCMD_FRAME(0x80, 0x80, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gSuckerPunchImpactAffineAnim[] =
{
    gSuckerPunchImpactAffineAnimCmd_1,
    gSuckerPunchImpactAffineAnimCmd_2,
    gSuckerPunchImpactAffineAnimCmd_3,
    gSuckerPunchImpactAffineAnimCmd_4,
};

const struct SpriteTemplate gSuckerPunchSpriteTemplate =
{
    .tileTag = ANIM_TAG_POISON_JAB,
    .paletteTag = ANIM_TAG_POISON_JAB,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .anims = gSuckerPunchAnim,
    .callback = AnimSuckerPunch,
};

const struct SpriteTemplate gGunkShoParticlesSpriteTemplate =
{
    .tileTag = ANIM_TAG_WATER_ORB,
    .paletteTag = ANIM_TAG_POISON_BUBBLE,
    .oam = &gOamData_AffineOff_ObjBlend_16x16,
    .anims = gGunkShotParticlesAnims,
    .callback = AnimGunkShotParticles,
};

const struct SpriteTemplate gGunkShotImpactSpriteTemplate =
{
    .tileTag = ANIM_TAG_WATER_IMPACT,
    .paletteTag = ANIM_TAG_POISON_BUBBLE,
    .oam = &gOamData_AffineNormal_ObjBlend_32x32,
    .affineAnims = gSuckerPunchImpactAffineAnim,
    .callback = AnimGunkShotImpact,
};

void AnimGunkShotImpact(struct Sprite *sprite)
{
    StartSpriteAffineAnim(sprite, gBattleAnimArgs[3]);
    if (gBattleAnimArgs[2] == 0)
        InitSpritePosToAnimAttacker(sprite, TRUE);
    else
        InitSpritePosToAnimTarget(sprite, TRUE);

    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimGunkShotParticles(struct Sprite *sprite)
{
    u16 retArg;

    InitSpritePosToAnimAttacker(sprite, TRUE);
    sprite->data[0] = 30;
    sprite->data[1] = sprite->x;
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
    sprite->data[3] = sprite->y;
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
    InitAnimLinearTranslation(sprite);
    sprite->data[5] = 0xD200 / sprite->data[0];
    sprite->data[7] = gBattleAnimArgs[3];
    retArg = gBattleAnimArgs[ARG_RET_ID];
    if (gBattleAnimArgs[ARG_RET_ID] > 127)
    {
        sprite->data[6] = (retArg - 127) * 256;
        sprite->data[7] = -sprite->data[7];
    }
    else
    {
        sprite->data[6] = retArg * 256;
    }
    sprite->callback = AnimGunkShotParticlesStep;
    sprite->callback(sprite);
}

void AnimGunkShotParticlesStep(struct Sprite *sprite)
{
    if (AnimTranslateLinear(sprite))
        DestroyAnimSprite(sprite);
    sprite->y2 += Sin(sprite->data[6] >> 8, sprite->data[7]);
    if ((sprite->data[6] + sprite->data[5]) >> 8 > 127)
    {
        sprite->data[6] = 0;
        sprite->data[7] = -sprite->data[7];
    }
    else
    {
        sprite->data[6] += sprite->data[5];
    }
}

void AnimSuckerPunch(struct Sprite *sprite)
{
    if (GetPartnerBattler(gBattleAnimAttacker) == gBattleAnimTarget && GetBattlerPosition(gBattleAnimTarget) < B_POSITION_PLAYER_RIGHT)
        gBattleAnimArgs[0] *= -1;

    InitSpritePosToAnimTarget(sprite, TRUE);

    if (!IsOnPlayerSide(gBattleAnimAttacker))
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];

    sprite->data[0] = gBattleAnimArgs[3];
    sprite->data[1] = sprite->x;
    sprite->data[2] = sprite->x + gBattleAnimArgs[2];
    sprite->data[3] = sprite->y;
    sprite->data[4] = sprite->y;

    InitAnimLinearTranslation(sprite);

    sprite->data[5] = gBattleAnimArgs[5];
    sprite->data[6] = gBattleAnimArgs[4];
    sprite->data[7] = 0;

    sprite->callback = AnimSuckerPunchStep;
}

void AnimSuckerPunchStep(struct Sprite *sprite)
{
    if (!AnimTranslateLinear(sprite))
    {
        sprite->y2 += Sin(sprite->data[7] >> 8, sprite->data[5]);
        sprite->data[7] += sprite->data[6];
    }
    else
    {
        DestroyAnimSprite(sprite);
    }
}

void AnimAcidPoisonBubble(struct Sprite *sprite)
{
    s16 l1 = 0, l2 = 0;
    if (!gBattleAnimArgs[3])
        StartSpriteAnim(sprite, 2);

    InitSpritePosToAnimAttacker(sprite, TRUE);
    if (gBattleAnimArgs[6])
        SetAverageBattlerPositions(gBattleAnimTarget, TRUE, &l1, &l2);
    else
        l1 = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2), l2 = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);

    if (!IsOnPlayerSide(gBattleAnimAttacker))
        gBattleAnimArgs[4] = -gBattleAnimArgs[4];

    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[2] = l1 + gBattleAnimArgs[4];
    sprite->data[4] = l2 + gBattleAnimArgs[5];
    sprite->data[5] = -30;

    InitAnimArcTranslation(sprite);

    sprite->callback = AnimAcidPoisonBubble_Step;
}

void AnimAcidPoisonBubble_Step(struct Sprite *sprite)
{
    if (TranslateAnimHorizontalArc(sprite))
        DestroyAnimSprite(sprite);
}

void AnimSludgeBombHitParticle(struct Sprite *sprite)
{
    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[1] = sprite->x;
    sprite->data[2] = sprite->x + gBattleAnimArgs[0];
    sprite->data[3] = sprite->y;
    sprite->data[4] = sprite->y + gBattleAnimArgs[1];

    InitSpriteDataForLinearTranslation(sprite);

    sprite->data[5] = sprite->data[1] / gBattleAnimArgs[2];
    sprite->data[6] = sprite->data[2] / gBattleAnimArgs[2];

    sprite->callback = AnimSludgeBombHitParticle_Step;
}

void AnimSludgeBombHitParticle_Step(struct Sprite *sprite)
{
    TranslateSpriteLinearFixedPoint(sprite);

    sprite->data[1] -= sprite->data[5];
    sprite->data[2] -= sprite->data[6];

    if (!sprite->data[0])
        DestroyAnimSprite(sprite);
}

void AnimAcidPoisonDroplet(struct Sprite *sprite)
{
    if (gBattleAnimArgs[5])
    {
        if (gBattleAnimArgs[5] == 1)
            SetAverageBattlerPositions(gBattleAnimTarget, TRUE, &sprite->x, &sprite->y);
        if (gBattleAnimArgs[5] == 2)
            SetToPartnerPositions(gBattleAnimTarget, TRUE, &sprite->x, &sprite->y);
    }

    if (!IsOnPlayerSide(gBattleAnimAttacker))
        gBattleAnimArgs[0] = -gBattleAnimArgs[0];

    sprite->x += gBattleAnimArgs[0];
    sprite->y += gBattleAnimArgs[1];

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] = sprite->x + gBattleAnimArgs[2];
    sprite->data[4] = sprite->y + sprite->data[0];

    sprite->callback = StartAnimLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}


// ---- from battle_anim_psychic.c ----
const union AffineAnimCmd sAffineAnim_PsychUpSpiral[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(0xFFFE, 0xFFFE, -10, 120),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const sAffineAnims_PsychUpSpiral[] =
{
    sAffineAnim_PsychUpSpiral,
};

const union AffineAnimCmd sAffineAnim_SkillSwapOrb_0[] =
{
    AFFINEANIMCMD_FRAME(0xFFF8, 0xFFF8, 0, 8),
    AFFINEANIMCMD_FRAME(0x8, 0x8, 0, 8),
    AFFINEANIMCMD_JUMP(0),
};

const union AffineAnimCmd sAffineAnim_SkillSwapOrb_1[] =
{
    AFFINEANIMCMD_FRAME(0xF0, 0xF0, 0, 0),
    AFFINEANIMCMD_FRAME(0xFFF8, 0xFFF8, 0, 6),
    AFFINEANIMCMD_FRAME(0x8, 0x8, 0, 8),
    AFFINEANIMCMD_FRAME(0xFFF8, 0xFFF8, 0, 2),
    AFFINEANIMCMD_JUMP(1),
};

const union AffineAnimCmd sAffineAnim_SkillSwapOrb_2[] =
{
    AFFINEANIMCMD_FRAME(0xD0, 0xD0, 0, 0),
    AFFINEANIMCMD_FRAME(0xFFF8, 0xFFF8, 0, 4),
    AFFINEANIMCMD_FRAME(0x8, 0x8, 0, 8),
    AFFINEANIMCMD_FRAME(0xFFF8, 0xFFF8, 0, 4),
    AFFINEANIMCMD_JUMP(1),
};

const union AffineAnimCmd sAffineAnim_SkillSwapOrb_3[] =
{
    AFFINEANIMCMD_FRAME(0xB0, 0xB0, 0, 0),
    AFFINEANIMCMD_FRAME(0xFFF8, 0xFFF8, 0, 2),
    AFFINEANIMCMD_FRAME(0x8, 0x8, 0, 8),
    AFFINEANIMCMD_FRAME(0xFFF8, 0xFFF8, 0, 6),
    AFFINEANIMCMD_JUMP(1),
};

const union AffineAnimCmd *const sAffineAnims_SkillSwapOrb[] =
{
    sAffineAnim_SkillSwapOrb_0,
    sAffineAnim_SkillSwapOrb_1,
    sAffineAnim_SkillSwapOrb_2,
    sAffineAnim_SkillSwapOrb_3,
};

const struct SpriteTemplate gHeartSwapOrbSpriteTemplate =
{
    .tileTag = ANIM_TAG_PINKVIO_ORB,
    .paletteTag = ANIM_TAG_PINKVIO_ORB,
    .oam = &gOamData_AffineNormal_ObjNormal_16x16,
    .affineAnims = sAffineAnims_SkillSwapOrb,
    .callback = AnimSkillSwapOrb,
};

const union AffineAnimCmd gZenHeadbuttAffineAnimCmd[] =
{
    AFFINEANIMCMD_FRAME(0x10, 0x10, 0, 0),
    AFFINEANIMCMD_FRAME(0x8, 0x8, 0, 18),
    AFFINEANIMCMD_LOOP(0),
    AFFINEANIMCMD_FRAME(0xFFFB, 0xFFFB, 0, 8),
    AFFINEANIMCMD_FRAME(0x5, 0x5, 0, 8),
    AFFINEANIMCMD_LOOP(5),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gZenHeadbuttAffineAnims[] =
{
    gZenHeadbuttAffineAnimCmd,
};

const struct SpriteTemplate gZenHeadbuttSpriteTemplate =
{
    .tileTag = ANIM_TAG_CIRCLE_OF_LIGHT,
    .paletteTag = ANIM_TAG_WATER_IMPACT,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = gZenHeadbuttAffineAnims,
    .callback = AnimateZenHeadbutt,
};

const struct SpriteTemplate gPsychoCutSpiralSpriteTemplate =
{
    .tileTag = ANIM_TAG_SPIRAL,
    .paletteTag = ANIM_TAG_PSYCHO_CUT,
    .oam = &gOamData_AffineNormal_ObjBlend_64x64,
    .affineAnims = sAffineAnims_PsychUpSpiral,
    .callback = AnimSpriteOnMonPos,
};

const struct SpriteTemplate gPsychoCutSpriteTemplate =
{
    .tileTag = ANIM_TAG_PSYCHO_CUT,
    .paletteTag = ANIM_TAG_PSYCHO_CUT,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .callback = AnimPsychoCut,
};

void AnimPsychoCut(struct Sprite *sprite)
{
    s16 lVarX, lVarY;
    u16 rot;

    if (IsContest())
    {
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];
    }
    else
    {
        if (!IsOnPlayerSide(gBattleAnimAttacker))
        {
            gBattleAnimArgs[2] = -gBattleAnimArgs[2];
            gBattleAnimArgs[1] = -gBattleAnimArgs[1];
            gBattleAnimArgs[3] = -gBattleAnimArgs[3];
        }
    }

    if (!IsContest() && IsBattlerAlly(gBattleAnimAttacker, gBattleAnimTarget))
    {
        if (GetBattlerPosition(gBattleAnimTarget) == B_POSITION_PLAYER_LEFT
         || GetBattlerPosition(gBattleAnimTarget) == B_POSITION_OPPONENT_LEFT)
        {
            s16 temp1, temp2;

            temp1 = gBattleAnimArgs[2];
            gBattleAnimArgs[2] = -temp1;

            temp2 = gBattleAnimArgs[0];
            gBattleAnimArgs[0] = -temp2;
        }
    }

    InitSpritePosToAnimAttacker(sprite, TRUE);

    lVarX = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2) + gBattleAnimArgs[2];
    lVarY = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET) + gBattleAnimArgs[3];
    rot = ArcTan2Neg(lVarX - sprite->x, lVarY - sprite->y);
    rot += 0xC000;
    TrySetSpriteRotScale(sprite, FALSE, 0x100, 0x100, rot);

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] = lVarX;
    sprite->data[4] = lVarY;

    sprite->callback = StartAnimLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimateZenHeadbutt(struct Sprite *sprite)
{
    if (gBattleAnimArgs[0] == 0)
    {
        sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
        sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET) + 18;
    }
    else
    {
        sprite->x = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
        sprite->y = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET) + 18;
    }

    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
}

void AnimTask_HeartSwap(u8 taskId)
{
    if (!TryLoadSpriteAssets(&gHeartSwapOrbSpriteTemplate))
    {
        DestroyAnimVisualTask(taskId);
        return;
    }

    struct Task *task = &gTasks[taskId];

    if (IsContest())
    {
        if (gBattleAnimArgs[0] == ANIM_TARGET)
        {
            task->data[10] = -10;
            task->data[11] = GetBattlerSpriteCoordAttr(gBattleAnimTarget, BATTLER_COORD_ATTR_RIGHT) - 8;
            task->data[12] = GetBattlerSpriteCoordAttr(gBattleAnimTarget, BATTLER_COORD_ATTR_TOP) + 8;
            task->data[13] = GetBattlerSpriteCoordAttr(gBattleAnimAttacker, BATTLER_COORD_ATTR_RIGHT) - 8;
            task->data[14] = GetBattlerSpriteCoordAttr(gBattleAnimAttacker, BATTLER_COORD_ATTR_TOP) + 8;
        }
        else
        {
            task->data[10] = 10;
            task->data[11] = GetBattlerSpriteCoordAttr(gBattleAnimAttacker, BATTLER_COORD_ATTR_LEFT) + 8;
            task->data[12] = GetBattlerSpriteCoordAttr(gBattleAnimAttacker, BATTLER_COORD_ATTR_BOTTOM) - 8;
            task->data[13] = GetBattlerSpriteCoordAttr(gBattleAnimTarget, BATTLER_COORD_ATTR_LEFT) + 8;
            task->data[14] = GetBattlerSpriteCoordAttr(gBattleAnimTarget, BATTLER_COORD_ATTR_BOTTOM) - 8;
        }
    }
    else
    {
        if (gBattleAnimArgs[0] == ANIM_TARGET)
        {
            task->data[10] = -10;
            task->data[11] = GetBattlerSpriteCoordAttr(gBattleAnimTarget, BATTLER_COORD_ATTR_LEFT) + 8;
            task->data[12] = GetBattlerSpriteCoordAttr(gBattleAnimTarget, BATTLER_COORD_ATTR_TOP) + 8;
            task->data[13] = GetBattlerSpriteCoordAttr(gBattleAnimAttacker, BATTLER_COORD_ATTR_LEFT) + 8;
            task->data[14] = GetBattlerSpriteCoordAttr(gBattleAnimAttacker, BATTLER_COORD_ATTR_TOP) + 8;
        }
        else
        {
            task->data[10] = 10;
            task->data[11] = GetBattlerSpriteCoordAttr(gBattleAnimAttacker, BATTLER_COORD_ATTR_RIGHT) - 8;
            task->data[12] = GetBattlerSpriteCoordAttr(gBattleAnimAttacker, BATTLER_COORD_ATTR_BOTTOM) - 8;
            task->data[13] = GetBattlerSpriteCoordAttr(gBattleAnimTarget, BATTLER_COORD_ATTR_RIGHT) - 8;
            task->data[14] = GetBattlerSpriteCoordAttr(gBattleAnimTarget, BATTLER_COORD_ATTR_BOTTOM) - 8;
        }
    }

    task->data[1] = 6;
    task->func = AnimTask_HeartSwap_Step;
}

void AnimTask_HeartSwap_Step(u8 taskId)
{
    u8 spriteId;
    struct Task *task = &gTasks[taskId];

    switch (task->data[0])
    {
    case 0:
        if (++task->data[1] > 6)
        {
            task->data[1] = 0;
            spriteId = CreateSpriteUnchecked(&gHeartSwapOrbSpriteTemplate, task->data[11], task->data[12], 0);
            if (spriteId != MAX_SPRITES)
            {
                gSprites[spriteId].data[0] = 16;
                gSprites[spriteId].data[2] = task->data[13];
                gSprites[spriteId].data[4] = task->data[14];
                gSprites[spriteId].data[5] = task->data[10];

                InitAnimArcTranslation(&gSprites[spriteId]);
                StartSpriteAffineAnim(&gSprites[spriteId], task->data[2] & 3);
            }

            if (++task->data[2] == 12)
                task->data[0]++;
        }
        break;
    case 1:
        if (++task->data[1] > 17)
            DestroyAnimVisualTask(taskId);
        break;
    }
}

void AnimSkillSwapOrb(struct Sprite *sprite)
{
    if (TranslateAnimHorizontalArc(sprite))
    {
        FreeOamMatrix(sprite->oam.matrixNum);
        DestroySprite(sprite);
    }
}


// ---- from battle_anim_rock.c ----
const union AnimCmd sAnim_FlyingRock_0[] =
{
    ANIMCMD_FRAME(32, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_FlyingRock_1[] =
{
    ANIMCMD_FRAME(48, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_FlyingRock_2[] =
{
    ANIMCMD_FRAME(64, 1),
    ANIMCMD_END,
};

const union AnimCmd *const gAnims_FlyingRock[] =
{
    sAnim_FlyingRock_0,
    sAnim_FlyingRock_1,
    sAnim_FlyingRock_2,
};

const struct Subsprite sFlyingSandSubsprites[] =
{
    {.x = -16, .y = 0, .shape = SPRITE_SHAPE(32x16), .size = SPRITE_SIZE(32x16), .tileOffset = 0, .priority = 1},
    {.x =  16, .y = 0, .shape = SPRITE_SHAPE(32x16), .size = SPRITE_SIZE(32x16), .tileOffset = 8, .priority = 1},
};

const struct SubspriteTable sFlyingSandSubspriteTable[] =
{
    {ARRAY_COUNT(sFlyingSandSubsprites), sFlyingSandSubsprites},
};

const union AnimCmd sAnim_Rock_Biggest[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_Rock_Bigger[] =
{
    ANIMCMD_FRAME(16, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_Rock_Big[] =
{
    ANIMCMD_FRAME(32, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_Rock_Small[] =
{
    ANIMCMD_FRAME(48, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_Rock_Smaller[] =
{
    ANIMCMD_FRAME(64, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_Rock_Smallest[] =
{
    ANIMCMD_FRAME(80, 1),
    ANIMCMD_END,
};

const union AnimCmd *const sAnims_BasicRock[] =
{
    sAnim_Rock_Biggest,
    sAnim_Rock_Bigger,
    sAnim_Rock_Big,
    sAnim_Rock_Small,
    sAnim_Rock_Smaller,
    sAnim_Rock_Smallest,
};

const struct SpriteTemplate gStoneEdgeSpriteTemplate =
{
    .tileTag = ANIM_TAG_STONE_EDGE,
    .paletteTag = ANIM_TAG_STONE_EDGE,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_BasicFire,
    .callback = AnimParticleInVortex,
};

const struct SpriteTemplate gStealthRockSpriteTemplate =
{
    .tileTag = ANIM_TAG_STEALTH_ROCK,
    .paletteTag = ANIM_TAG_STEALTH_ROCK,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .callback = AnimStealthRock,
};

const union AffineAnimCmd sSpriteAffineAnim_CrushGripHandEnemyAttack[] =
{
    AFFINEANIMCMD_FRAME(0, 0, 96, 1), 
    AFFINEANIMCMD_END
};

const union AffineAnimCmd* const sSpriteAffineAnimTable_CrushGripHand[] =
{
    sSpriteAffineAnim_DoNothing,
    sSpriteAffineAnim_CrushGripHandEnemyAttack,
};

const struct SpriteTemplate gCrushGripHandTemplate =
{
    .tileTag = ANIM_TAG_PURPLE_HAND_OUTLINE,
    .paletteTag = ANIM_TAG_ACUPRESSURE,
    .oam = &gOamData_AffineNormal_ObjNormal_32x32,
    .anims = sAnims_BasicRock,
    .affineAnims = sSpriteAffineAnimTable_CrushGripHand,
    .callback = AnimRockBlastRock
};

const struct SpriteTemplate gSeedFlareGreenWavesTemplate =
{
    .tileTag = ANIM_TAG_FLYING_DIRT,
    .paletteTag = ANIM_TAG_LEAF,
    .oam = &gOamData_AffineOff_ObjNormal_32x16,
    .callback = AnimFlyingSandCrescent
};

void AnimStealthRock(struct Sprite *sprite)
{
    s16 x, y;

    InitSpritePosToAnimAttacker(sprite, TRUE);
    SetAverageBattlerPositions(gBattleAnimTarget, FALSE, &x, &y);

    if (!IsOnPlayerSide(gBattleAnimAttacker))
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] = x + gBattleAnimArgs[2];
    sprite->data[4] = y + gBattleAnimArgs[3];
    sprite->data[5] = -50;

    InitAnimArcTranslation(sprite);
    sprite->callback = AnimStealthRockStep;
}

void AnimStealthRockStep(struct Sprite *sprite)
{
    if (TranslateAnimHorizontalArc(sprite))
    {
        sprite->data[0] = 30;
        sprite->data[1] = 0;
        sprite->callback = WaitAnimForDuration;
        StoreSpriteCallbackInData6(sprite, AnimStealthRockStep2);
    }
}

void AnimStealthRockStep2(struct Sprite *sprite)
{
    if (sprite->data[1] & 1)
        sprite->invisible ^= 1;

    if (++sprite->data[1] == 16)
        DestroyAnimSprite(sprite);
}

void AnimFallingRock(struct Sprite *sprite)
{
    if (gBattleAnimArgs[3] != 0)
        SetAverageBattlerPositions(gBattleAnimTarget, FALSE, &sprite->x, &sprite->y);

    sprite->x += gBattleAnimArgs[0];
    sprite->y += 14;

    StartSpriteAnim(sprite, gBattleAnimArgs[1]);
    AnimateSprite(sprite);

    sprite->data[0] = 0;
    sprite->data[1] = 0;
    sprite->data[2] = 4;
    sprite->data[3] = 16;
    sprite->data[4] = -70;
    sprite->data[5] = gBattleAnimArgs[2];

    StoreSpriteCallbackInData6(sprite, AnimFallingRock_Step);
    sprite->callback = TranslateSpriteInEllipse;
    sprite->callback(sprite);
}

void AnimFallingRock_Step(struct Sprite *sprite)
{
    sprite->x += sprite->data[5];

    sprite->data[0] = 192;
    sprite->data[1] = sprite->data[5];
    sprite->data[2] = 4;
    sprite->data[3] = 32;
    sprite->data[4] = -24;

    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = TranslateSpriteInEllipse;
    sprite->callback(sprite);
}

void AnimRockFragment(struct Sprite *sprite)
{
    StartSpriteAnim(sprite, gBattleAnimArgs[5]);
    AnimateSprite(sprite);

    if (!IsOnPlayerSide(gBattleAnimAttacker))
        sprite->x -= gBattleAnimArgs[0];
    else
        sprite->x += gBattleAnimArgs[0];

    sprite->y += gBattleAnimArgs[1];

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[1] = sprite->x;
    sprite->data[2] = sprite->x + gBattleAnimArgs[2];
    sprite->data[3] = sprite->y;
    sprite->data[4] = sprite->y + gBattleAnimArgs[3];

    InitSpriteDataForLinearTranslation(sprite);
    sprite->data[3] = 0;
    sprite->data[4] = 0;

    sprite->callback = TranslateSpriteLinearFixedPoint;
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
}

void AnimParticleInVortex(struct Sprite *sprite)
{
    enum AnimBattler animBattler = gBattleAnimArgs[6];
    if (IsDoubleBattle() && GetMoveTarget(gAnimMoveIndex) == TARGET_BOTH)
        InitSpritePosToAnimTargetsCentre(sprite, FALSE);
    else
        InitSpritePosToAnimBattler(animBattler, sprite, FALSE);

    sprite->data[0] = gBattleAnimArgs[3];
    sprite->data[1] = gBattleAnimArgs[2];
    sprite->data[2] = gBattleAnimArgs[4];
    sprite->data[3] = gBattleAnimArgs[5];

    sprite->callback = AnimParticleInVortex_Step;
}

void AnimParticleInVortex_Step(struct Sprite *sprite)
{
    sprite->data[4] += sprite->data[1];
    sprite->y2 = -(sprite->data[4] >> 8);
    sprite->x2 = Sin(sprite->data[5], sprite->data[3]);
    sprite->data[5] = (sprite->data[5] + sprite->data[2]) & 0xFF;

    if (--sprite->data[0] == -1)
    {
        DestroyAnimSprite(sprite);
    }
}

#undef tBlendTimer
#define tBlendTimer     data[10]
#undef tBlend
#define tBlend          data[11]
#undef tFullAlphaTimer
#define tFullAlphaTimer data[11] 
#undef tState
#define tState          data[12]
#undef tBlendTimer
#undef tBlend
#undef tFullAlphaTimer
#undef tState
#undef sState
#define sState       data[0]
#undef sVelocityX
#define sVelocityX   data[1] 
#undef sVelocityY
#define sVelocityY   data[2] 
#undef sFractionalX
#define sFractionalX data[3] 
#undef sFractionalY
#define sFractionalY data[4] 
#undef sMirroredX
#define sMirroredX   data[5] 
void AnimFlyingSandCrescent(struct Sprite *sprite)
{
    if (sprite->sState == 0)
    {
        if (gBattleAnimArgs[3] != 0 && !IsOnPlayerSide(gBattleAnimAttacker))
        {
            sprite->x = DISPLAY_WIDTH + 64;
            gBattleAnimArgs[1] = -gBattleAnimArgs[1];
            sprite->sMirroredX = 1;
            sprite->oam.matrixNum = ST_OAM_HFLIP;
        }
        else
        {
            sprite->x = -64;
        }

        sprite->y = gBattleAnimArgs[0];
        SetSubspriteTables(sprite, sFlyingSandSubspriteTable);
        sprite->sVelocityX = gBattleAnimArgs[1];
        sprite->sVelocityY = gBattleAnimArgs[2];
        sprite->sState++;
    }
    else
    {
        sprite->sFractionalX += sprite->sVelocityX;
        sprite->sFractionalY += sprite->sVelocityY;
        sprite->x2 += (sprite->sFractionalX >> 8);
        sprite->y2 += (sprite->sFractionalY >> 8);
        sprite->sFractionalX &= 0xFF;
        sprite->sFractionalY &= 0xFF;

        if (sprite->data[5] == 0)
        {
            if (sprite->x + sprite->x2 > DISPLAY_WIDTH + 32)
            {
                sprite->callback = DestroyAnimSprite;
            }
        }
        else if (sprite->x + sprite->x2 < -32)
        {
            sprite->callback = DestroyAnimSprite;
        }
    }
}

#undef sState
#undef sVelocityX
#undef sVelocityY
#undef sFractionalX
#undef sFractionalY
#undef sMirroredX
void AnimRaiseSprite(struct Sprite *sprite)
{
    StartSpriteAnim(sprite, gBattleAnimArgs[4]);
    InitSpritePosToAnimAttacker(sprite, FALSE);

    sprite->data[0] = gBattleAnimArgs[3];
    sprite->data[2] = sprite->x;
    sprite->data[4] = sprite->y + gBattleAnimArgs[2];

    sprite->callback = StartAnimLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimRockBlastRock(struct Sprite *sprite)
{
    if (!IsOnPlayerSide(gBattleAnimAttacker))
        StartSpriteAffineAnim(sprite, 1);

    TranslateAnimSpriteToTargetMonLocation(sprite);
}


// ---- from battle_anim_sound_tasks.c ----
#undef tSpecies
#define tSpecies data[1]
#undef tPan
#define tPan     data[2]
#undef tState
#define tState   data[9]
#undef tLastCry
#define tLastCry data[10] 
#undef tSpecies
#undef tPan
#undef tState
#undef tLastCry
#undef tSongNum
#define tSongNum        data[0]
#undef tPan
#define tPan            data[1]
#undef tCurrentVolume
#define tCurrentVolume  data[2]
#undef tIncrementVal
#define tIncrementVal   data[3]
#undef tTargetVolume
#define tTargetVolume   data[4]
#undef tDelay
#define tDelay          data[5]
#undef tFrameCounter
#define tFrameCounter   data[6]
#undef tInitialVolume
#define tInitialVolume  data[7]
void SoundTask_PlaySeChangingVolume(u8 taskId)
{
    gTasks[taskId].tSongNum = gBattleAnimArgs[0];
    gTasks[taskId].tPan = BattleAnimAdjustPanning(gBattleAnimArgs[1]);
    gTasks[taskId].tCurrentVolume = gTasks[taskId].tInitialVolume = gBattleAnimArgs[2];
    gTasks[taskId].tIncrementVal = gBattleAnimArgs[3];
    gTasks[taskId].tTargetVolume = gBattleAnimArgs[4];
    gTasks[taskId].tDelay = gBattleAnimArgs[5];

    PlaySE1WithPanning(gTasks[taskId].tSongNum, gTasks[taskId].tPan);
    m4aMPlayVolumeControl(&gMPlayInfo_SE1, 0xFFFF, gTasks[taskId].tCurrentVolume);
    if (gTasks[taskId].tIncrementVal == 0) 
        DestroyAnimSoundTask(taskId);
    else
        gTasks[taskId].func = SoundTask_SeVolumeChange;
}

void SoundTask_SeVolumeChange(u8 taskId)
{
    bool32 destroyTask = FALSE;

    if (gTasks[taskId].tFrameCounter++ >= gTasks[taskId].tDelay)
    {
        gTasks[taskId].tFrameCounter = 0;
        gTasks[taskId].tCurrentVolume += gTasks[taskId].tIncrementVal;

        if (gTasks[taskId].tCurrentVolume < 0)
            gTasks[taskId].tCurrentVolume = 0;
        if (gTasks[taskId].tCurrentVolume > 256)
            gTasks[taskId].tCurrentVolume = 256;

        if (gTasks[taskId].tInitialVolume < gTasks[taskId].tTargetVolume) 
        {
            if (gTasks[taskId].tCurrentVolume >= gTasks[taskId].tTargetVolume) 
                destroyTask = TRUE;
        }
        else 
        {
            if (gTasks[taskId].tCurrentVolume <= gTasks[taskId].tTargetVolume) 
                destroyTask = TRUE;
        }

        if (destroyTask)
            DestroyAnimSoundTask(taskId);

        m4aMPlayVolumeControl(&gMPlayInfo_SE1, 0xFFFF, gTasks[taskId].tCurrentVolume);
    }
}


// ---- from battle_anim_utility_funcs.c ----
#undef aDecrease
#define aDecrease         data[0]
#undef aAnimStatId
#define aAnimStatId       data[1]
#undef aIsTarget
#define aIsTarget         data[2]
#undef aMultipleBattlers
#define aMultipleBattlers data[3] 
#undef aSharply
#define aSharply          data[4]
#undef tAnimSpriteId1
#define tAnimSpriteId1    data[0]
#undef tVelocity
#define tVelocity         data[1]
#undef tMultipleBattlers
#define tMultipleBattlers data[2]
#undef tAnimSpriteId2
#define tAnimSpriteId2    data[3]
#undef tTargetBlend
#define tTargetBlend      data[4]
#undef tWaitTime
#define tWaitTime         data[5]
#undef tHidBattler2
#define tHidBattler2      data[6]
#undef tBattler2SpriteId
#define tBattler2SpriteId data[7]
#undef tWaitTimer
#define tWaitTimer        data[10]
#undef tFadeTimer
#define tFadeTimer        data[11]
#undef tBlend
#define tBlend            data[12]
#undef tState
#define tState            data[15]
#undef aDecrease
#undef aAnimStatId
#undef aIsTarget
#undef aMultipleBattlers
#undef aSharply
#undef tAnimSpriteId1
#undef tVelocity
#undef tMultipleBattlers
#undef tAnimSpriteId2
#undef tTargetBlend
#undef tWaitTime
#undef tHidBattler2
#undef tBattler2SpriteId
#undef tWaitTimer
#undef tFadeTimer
#undef tBlend
#undef tState
void AnimTask_SetAnimTargetToAttackerOpposite(u8 taskId)
{
    gBattleAnimTarget = GetOppositeBattler(gBattleAnimAttacker);
    DestroyAnimVisualTask(taskId);
}


// ---- from battle_anim_water.c ----
const union AnimCmd sAnim_WaterBubbleProjectile[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_FRAME(4, 5),
    ANIMCMD_FRAME(8, 5),
    ANIMCMD_END,
};

const union AnimCmd *const gAnims_WaterBubbleProjectile[] =
{
    sAnim_WaterBubbleProjectile,
};

const struct SpriteTemplate gWaterPledgeOrbSpriteTemplate =
{
    .tileTag = ANIM_TAG_WATER_ORB,
    .paletteTag = ANIM_TAG_WATER_ORB,
    .oam = &gOamData_AffineOff_ObjBlend_16x16,
    .anims = gAnims_WaterMudOrb,
    .callback = AnimFlyUpTarget,
};

const union AnimCmd sAnim_FlamethrowerFlame[] =
{
    ANIMCMD_FRAME(16, 2),
    ANIMCMD_FRAME(32, 2),
    ANIMCMD_FRAME(48, 2),
    ANIMCMD_JUMP(0),
};

const union AnimCmd *const gAnims_FlamethrowerFlame[] =
{
    sAnim_FlamethrowerFlame,
};

const struct SpriteTemplate gFirePledgeSpriteTemplate =
{
    .tileTag = ANIM_TAG_SMALL_EMBER,
    .paletteTag = ANIM_TAG_SMALL_EMBER,
    .oam = &gOamData_AffineOff_ObjNormal_32x32,
    .anims = gAnims_FlamethrowerFlame,
    .callback = AnimFlyUpTarget,
};

const union AnimCmd sAnim_WaterPulseBubble_0[] =
{
    ANIMCMD_FRAME(8, 1),
    ANIMCMD_END,
};

const union AnimCmd sAnim_WaterPulseBubble_1[] =
{
    ANIMCMD_FRAME(9, 1),
    ANIMCMD_END,
};

const union AnimCmd *const gAnims_WaterPulseBubble[] =
{
    sAnim_WaterPulseBubble_0,
    sAnim_WaterPulseBubble_1,
};

const union AffineAnimCmd gAquaTailHitAffineAnimCmd_1[] =
{
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gAquaTailHitAffineAnimCmd_2[] =
{
    AFFINEANIMCMD_FRAME(0xD8, 0xD8, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gAquaTailHitAffineAnimCmd_3[] =
{
    AFFINEANIMCMD_FRAME(0xB0, 0xB0, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gAquaTailHitAffineAnimCmd_4[] =
{
    AFFINEANIMCMD_FRAME(0x80, 0x80, 0, 0),
    AFFINEANIMCMD_FRAME(0x0, 0x0, 0, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gAquaTailHitAffineAnims[] =
{
    gAquaTailHitAffineAnimCmd_1,
    gAquaTailHitAffineAnimCmd_2,
    gAquaTailHitAffineAnimCmd_3,
    gAquaTailHitAffineAnimCmd_4,
};

const union AnimCmd gKnockOffAquaTailAnimCmd[] =
{
    ANIMCMD_FRAME(0, 4),
    ANIMCMD_FRAME(64, 4),
    ANIMCMD_END,
};

const union AnimCmd *const gKnockOffAquaTailAnim[] =
{
    gKnockOffAquaTailAnimCmd,
};

const union AffineAnimCmd gKnockOffAquaTailAffineanimCmd_1[] =
{
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(0, 0, -4, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd gKnockOffAquaTailAffineanimCmd_2[] =
{
    AFFINEANIMCMD_FRAME(-0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(0, 0, 4, 8),
    AFFINEANIMCMD_END,
};

const union AffineAnimCmd *const gKnockOffAquaTailAffineAnim[] =
{
    gKnockOffAquaTailAffineanimCmd_1,
    gKnockOffAquaTailAffineanimCmd_2,
};

const struct SpriteTemplate gAquaTailKnockOffSpriteTemplate =
{
    .tileTag = ANIM_TAG_SLAM_HIT_2,
    .paletteTag = ANIM_TAG_WATER_IMPACT,
    .oam = &gOamData_AffineNormal_ObjNormal_64x64,
    .anims = gKnockOffAquaTailAnim,
    .affineAnims = gKnockOffAquaTailAffineAnim,
    .callback = AnimKnockOffAquaTail,
};

const struct SpriteTemplate gAquaTailHitSpriteTemplate =
{
    .tileTag = ANIM_TAG_IMPACT,
    .paletteTag = ANIM_TAG_WATER_IMPACT,
    .oam = &gOamData_AffineNormal_ObjBlend_32x32,
    .affineAnims = gAquaTailHitAffineAnims,
    .callback = AnimAquaTail,
};

const struct SpriteTemplate gSparkBeamSpriteTemplate =
{
    .tileTag = ANIM_TAG_SPARK_2,
    .paletteTag = ANIM_TAG_SPARK_2,
    .oam = &gOamData_AffineOff_ObjNormal_16x16,
    .anims = sAnimCmdTable_AnimatedSpark2,
    .callback = AnimToTargetInSinWave,
};

void AnimAquaTail(struct Sprite *sprite)
{
    StartSpriteAffineAnim(sprite, gBattleAnimArgs[3]);
    if (gBattleAnimArgs[2] == 0)
        InitSpritePosToAnimAttacker(sprite, TRUE);
    else
        InitSpritePosToAnimTarget(sprite, TRUE);

    sprite->callback = RunStoredCallbackWhenAffineAnimEnds;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimKnockOffAquaTail(struct Sprite *sprite)
{
    if (IsOnPlayerSide(gBattleAnimTarget))
    {
        sprite->x -= gBattleAnimArgs[0];
        sprite->y += gBattleAnimArgs[1];
        sprite->data[0] = -11;
        sprite->data[1] = 192;
        StartSpriteAffineAnim(sprite, 1);
    }
    else
    {
        sprite->data[0] = 11;
        sprite->data[1] = 192;
        sprite->x += gBattleAnimArgs[0];
        sprite->y += gBattleAnimArgs[1];
    }

    sprite->callback = AnimKnockOffAquaTailStep;
}

void AnimKnockOffAquaTailStep(struct Sprite *sprite)
{
    sprite->data[1] += sprite->data[0];
    sprite->data[1] &= 0xFF;
    sprite->x2 = Cos(sprite->data[1], 20);
    sprite->y2 = Sin(sprite->data[1], 20);
    if (sprite->animEnded)
        DestroyAnimSprite(sprite);

    sprite->data[2]++;
}

#undef tRaindropSpawnTimer
#define tRaindropSpawnTimer    data[0]
#undef tRaindropUnused
#define tRaindropUnused        data[1]
#undef tRaindropSpawnInterval
#define tRaindropSpawnInterval data[2]
#undef tRaindropSpawnDuration
#define tRaindropSpawnDuration data[3] 
#undef tRaindropSpawnTimer
#undef tRaindropUnused
#undef tRaindropSpawnInterval
#undef tRaindropSpawnDuration
void AnimFlyUpTarget(struct Sprite *sprite)
{
    InitSpritePosToAnimTarget(sprite, TRUE);
    sprite->y2 += GetBattlerSpriteCoordAttr(gBattleAnimTarget, BATTLER_COORD_ATTR_HEIGHT) / 2;
    sprite->y2 += gBattleAnimArgs[1];
    sprite->data[0] = gBattleAnimArgs[2]; 
    sprite->data[1] = gBattleAnimArgs[3]; 
    sprite->callback = AnimFlyUpTarget_Step;
    sprite->callback(sprite);
}

void AnimFlyUpTarget_Step(struct Sprite *sprite)
{
    if (sprite->y2 <= sprite->data[0])
    {
        DestroyAnimSprite(sprite);
        return;
    }
    sprite->y2 -= sprite->data[1];
}

void AnimToTargetInSinWave(struct Sprite *sprite)
{
    u16 retArg;

    InitSpritePosToAnimAttacker(sprite, TRUE);
    sprite->data[0] = 30;
    sprite->data[1] = sprite->x;
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
    sprite->data[3] = sprite->y;
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
    InitAnimLinearTranslation(sprite);
    sprite->data[5] = 0xD200 / sprite->data[0];
    sprite->data[7] = gBattleAnimArgs[3];
    retArg = gBattleAnimArgs[7];
    if (gBattleAnimArgs[7] > 127)
    {
        sprite->data[6] = (retArg - 127) * 256;
        sprite->data[7] = -sprite->data[7];
    }
    else
    {
        sprite->data[6] = retArg * 256;
    }
    sprite->callback = AnimToTargetInSinWave_Step;
    sprite->callback(sprite);
}

void AnimToTargetInSinWave_Step(struct Sprite *sprite)
{
    if (AnimTranslateLinear(sprite))
        DestroyAnimSprite(sprite);
    sprite->y2 += Sin(sprite->data[6] >> 8, sprite->data[7]);
    if ((sprite->data[6] + sprite->data[5]) >> 8 > 127)
    {
        sprite->data[6] = 0;
        sprite->data[7] = -sprite->data[7];
    }
    else
    {
        sprite->data[6] += sprite->data[5];
    }
}

void AnimSmallBubblePair(struct Sprite *sprite)
{
    if (gBattleAnimArgs[3] != ANIM_ATTACKER)
        InitSpritePosToAnimTarget(sprite, TRUE);
    else
        InitSpritePosToAnimAttacker(sprite, TRUE);
    sprite->data[7] = gBattleAnimArgs[2];
    sprite->callback = AnimSmallBubblePair_Step;
}

void AnimSmallBubblePair_Step(struct Sprite *sprite)
{
    sprite->data[0] = (sprite->data[0] + 11) & 0xFF;
    sprite->x2 = Sin(sprite->data[0], 4);
    sprite->data[1] += 48;
    sprite->y2 = -(sprite->data[1] >> 8);
    if (--sprite->data[7] == -1)
        DestroyAnimSprite(sprite);
}

#undef tRainState
#define tRainState data[0]
#undef tWaterSpoutPower
#define tWaterSpoutPower data[1]
#undef tDropTaskDelay
#define tDropTaskDelay data[2]
#undef tDropInitialXPos
#define tDropInitialXPos data[4]
#undef tDropXRange
#define tDropXRange data[5]
#undef tDropEndYPos
#define tDropEndYPos data[6]
#undef tDropXPos
#define tDropXPos data[7]
#undef tSineTableIndex
#define tSineTableIndex data[8]
#undef tCurrentDropSprites
#define tCurrentDropSprites data[9]
#undef tDropHasHit
#define tDropHasHit data[10]
#undef tCreatedDropSprites
#define tCreatedDropSprites data[11]
#undef tMaxDropSprites
#define tMaxDropSprites data[12]
#undef tShakeTasksCreated
#define tShakeTasksCreated data[13]
#undef tDropInitialYPos
#define tDropInitialYPos data[14]
void AnimTask_BrineRain(u8 taskId)
{
    if (!(TryLoadSpriteAssets(&gSmallWaterOrbSpriteTemplate)
       && TryLoadSpriteAssets(&gWaterHitSplatSpriteTemplate)))
    {
        DestroyAnimVisualTask(taskId);
        return;
    }

    struct Task *task = &gTasks[taskId];

    if (IsOnPlayerSide(gBattleAnimAttacker))
    {
        task->tDropEndYPos = 40;
        task->tDropInitialYPos = 0;
    }
    else
    {
        task->tDropEndYPos = 90;
        task->tDropInitialYPos = 40;
    }
    task->tDropInitialXPos = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
    task->tDropXRange = 40;
    task->tDropXPos = task->tDropInitialXPos;
    task->tMaxDropSprites = 10;
    task->func = AnimTask_BrineRain_Step;
}

void AnimTask_BrineRain_Step(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    u8 taskId2;

    switch (task->tRainState)
    {
    case 0:
        if (++task->tDropTaskDelay > 2)
        {
            task->tDropTaskDelay = 0;
            CreateWaterSpoutRainDroplet(task, taskId);
        }
        if (task->tDropHasHit != FALSE && task->tShakeTasksCreated == FALSE)
        {
            gBattleAnimArgs[0] = ANIM_TARGET;
            gBattleAnimArgs[1] = 0;
            gBattleAnimArgs[2] = 12;
            taskId2 = CreateTask(AnimTask_HorizontalShake, 80);
            if (taskId2 != TASK_NONE)
            {
                gTasks[taskId2].func(taskId2);
                gAnimVisualTaskCount++;
            }
            task->tShakeTasksCreated = TRUE;
        }
        if (task->tCreatedDropSprites >= task->tMaxDropSprites)
            task->tRainState++;
        break;
    case 1:
        if (task->tCurrentDropSprites == 0)
            DestroyAnimVisualTask(taskId);
        break;
    }
}

void CreateWaterSpoutRainDroplet(struct Task *task, u8 taskId)
{
    u16 yPosArg = ((gSineTable[task->tSineTableIndex] + 3) >> 4) + task->tDropEndYPos;
    u8 spriteId = CreateSpriteUnchecked(&gSmallWaterOrbSpriteTemplate, task->tDropXPos, task->tDropInitialYPos, 0);

    if (spriteId != MAX_SPRITES)
    {
        gSprites[spriteId].callback = AnimWaterSpoutRain;
        gSprites[spriteId].data[5] = yPosArg;
        gSprites[spriteId].data[6] = taskId;
        gSprites[spriteId].data[7] = 9;
        task->tCurrentDropSprites++;
    }
    task->tCreatedDropSprites++;
    task->tSineTableIndex = (task->tSineTableIndex + 39) & 0xFF;
    task->tDropXPos = (ISO_RANDOMIZE2(task->tDropXPos) % task->tDropXRange) + task->tDropInitialXPos;
}

void AnimWaterSpoutRain(struct Sprite *sprite)
{
    if (sprite->data[0] == 0)
    {
        sprite->y += 8;
        if (sprite->y >= sprite->data[5])
        {
            gTasks[sprite->data[6]].tDropHasHit = TRUE;
            sprite->data[1] = CreateSpriteUnchecked(&gWaterHitSplatSpriteTemplate, sprite->x, sprite->y, 1);
            if (sprite->data[1] != MAX_SPRITES)
            {
                StartSpriteAffineAnim(&gSprites[sprite->data[1]], 3);
                gSprites[sprite->data[1]].data[6] = sprite->data[6];
                gSprites[sprite->data[1]].data[7] = sprite->data[7];
                gSprites[sprite->data[1]].callback = AnimWaterSpoutRainHit;
            }
            DestroySprite(sprite);
        }
    }
}

void AnimWaterSpoutRainHit(struct Sprite *sprite)
{
    if (++sprite->data[1] > 1)
    {
        sprite->data[1] = 0;
        sprite->invisible ^= 1;
        if (++sprite->data[2] == 12)
        {
            gTasks[sprite->data[6]].data[sprite->data[7]]--;
            FreeOamMatrix(sprite->oam.matrixNum);
            DestroySprite(sprite);
        }
    }
}

#undef tRainState
#undef tWaterSpoutPower
#undef tDropTaskDelay
#undef tDropInitialXPos
#undef tDropXRange
#undef tDropEndYPos
#undef tDropXPos
#undef tSineTableIndex
#undef tCurrentDropSprites
#undef tDropHasHit
#undef tCreatedDropSprites
#undef tMaxDropSprites
#undef tShakeTasksCreated
#undef tDropInitialYPos
void AnimWaterPulseBubble(struct Sprite *sprite)
{
    sprite->x = gBattleAnimArgs[0];
    sprite->y = gBattleAnimArgs[1];
    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[1] = gBattleAnimArgs[3];
    sprite->data[2] = gBattleAnimArgs[4];
    sprite->data[3] = gBattleAnimArgs[5];
    sprite->callback = AnimWaterPulseBubble_Step;
}

void AnimWaterPulseBubble_Step(struct Sprite *sprite)
{
    sprite->data[4] -= sprite->data[0];
    sprite->y2 = sprite->data[4] / 10;
    sprite->data[5] = (sprite->data[5] + sprite->data[1]) & 0xFF;
    sprite->x2 = Sin(sprite->data[5], sprite->data[2]);
    if (--sprite->data[3] == 0)
        DestroyAnimSprite(sprite);
}

