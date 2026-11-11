#include "poll_feedback.h"

namespace crab {

CRAB_DEFINE_COMPONENT(PollChosenPercentageFeedbackUI, Component)
CRAB_DEFINE_COMPONENT(TwitchPollCountdownUI, Component)
CRAB_REGISTER_SCRIPT(PollChosenPercentageFeedbackUI, "Twitch.UI.PollChosenPercentageFeedbackUI")
CRAB_REGISTER_SCRIPT(TwitchPollCountdownUI, "Twitch.UI.TwitchPollCountdownUI")

} // namespace crab
