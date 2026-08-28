object Bob {
  def response(statement: String): String = {

    val input = statement.trim()

    if (input.isEmpty) return "Fine. Be that way!"
    val isShout =
      input.exists(_.isLetter) && input.toUpperCase() == input
    (input.endsWith("?"), isShout) match {
      case (true, true) => "Calm down, I know what I'm doing!"
      case (_, true)    => "Whoa, chill out!"
      case (true, _)    => "Sure."
      case _            => "Whatever."
    }
  }
}