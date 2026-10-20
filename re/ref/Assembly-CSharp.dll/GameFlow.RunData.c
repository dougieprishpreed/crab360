// RVA 0x807af0


bool GameFlow_RunData__get_IsChallenge(GameFlow_RunData_o *__this,MethodInfo *method)

{
  return this->Challenge != 0;
}


// RVA 0x807a90


void GameFlow_RunData___ctor
               (GameFlow_RunData_o *__this,SeededRandom_Seed_o *runSeed,int32_t genetic1,
               System_Nullable_EGenetic__o genetic2,int32_t difficulty,int32_t challenge,
               bool shouldPlayTutorial,int32_t tutorialStepIndex,MethodInfo *method)

{
  this->_intendedRunSeed = runSeed;
  func_0x00018044ee10();
  this->Difficulty = difficulty;
  this->Challenge = challenge;
  this->ShouldPlayTutorial = shouldPlayTutorial;
  this->Genetic_2.fields = genetic2.fields;
  this->TutorialStepIndex = tutorialStepIndex;
  this->Genetic_1 = genetic1;
  return;
}


